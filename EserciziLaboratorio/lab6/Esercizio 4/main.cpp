#include <iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

struct Sito {
    int tipo;
    int ID;
    string nome;
    int numeroAccessi;

    Sito(int tipo,int ID, string nome, int numeroAccessi):tipo(tipo), ID(ID), nome(nome), numeroAccessi(numeroAccessi) {}
};

struct AccessiTipo{
    int tipo;
    int totale_accessi;

    AccessiTipo(int t, int accessi): tipo(t), totale_accessi(accessi){};
};

int HashFun(int tipo, int N) {
    return tipo%int(N/2);
}

bool compareType(Sito a, Sito b) {
    if (a.tipo<b.tipo)
        return true;
    return false;
}

bool ordinaAccessi(AccessiTipo a, AccessiTipo b){
    if(a.totale_accessi > b.totale_accessi)
        return true;
    return false;
}
int main() {
    int N,K;
    cin>>N>>K;
    vector<vector<Sito>>HashTable(int (N/2));
    vector<AccessiTipo> accessiTipo;

    int tipo,ID,accessi;
    string nome;
    for(int i = 0; i < N; ++i){
        cin>>ID>>tipo>>nome>>accessi;
        int posizione = HashFun(tipo, N);
        HashTable[posizione].push_back(Sito(tipo, ID, nome, accessi));
    }
    int posK = HashFun(K, N);
    int maxAccessiSito = -1;
    int maxAccessiSitoID = -1;
    for(int i = 0; i < HashTable[posK].size(); ++i){
        if(HashTable[posK][i].tipo == K){
            if(HashTable[posK][i].numeroAccessi > maxAccessiSito){
                maxAccessiSito = HashTable[posK][i].numeroAccessi;
                maxAccessiSitoID = HashTable[posK][i].ID;
            }
        }
    }
    cout<<maxAccessiSitoID<<endl;
    sort(HashTable[posK].begin(), HashTable[posK].end(), compareType);

    for(int j = 0; j < HashTable[posK].size(); ++j){
        if(j == 0){
            accessiTipo.push_back(AccessiTipo(HashTable[posK][j].tipo,HashTable[posK][j].numeroAccessi));
        }
        else{
            if(HashTable[posK][j].tipo == HashTable[posK][j-1].tipo){
                ++accessiTipo[accessiTipo.size()-1].totale_accessi;
            }else{
                accessiTipo.push_back(AccessiTipo(HashTable[posK][j].tipo,HashTable[posK][j].numeroAccessi));
            }
        }
    }
    sort(accessiTipo.begin(), accessiTipo.end(), ordinaAccessi);
    for(int j = 0; j < accessiTipo.size(); ++j){
        cout<<accessiTipo[j].tipo<<endl;
    }

}
