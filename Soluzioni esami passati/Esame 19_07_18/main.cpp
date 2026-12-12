#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

struct Veicolo {
    int targa;
    int categoria;

    Veicolo(): targa(-1), categoria(-1){};
    Veicolo(int t, int c): targa(t), categoria(c){};
};

struct Info {
    int indirizzo;
    int veicoli;
};

class Concatenazione {
    vector<int> categorie;
    vector<Veicolo> veicoli;

public:
    Concatenazione(int c) {
        categorie.resize(c,0);
    }
    void insert(Veicolo v) {
        veicoli.push_back(v);
        ++categorie[v.categoria];
    }

    int getMaxV() {
        int vMax=-1;
        int c;

        for (c=0;c<categorie.size();++c) {
            if (categorie[c]>vMax) {
                vMax=categorie[c];
            }
        }
        return vMax;
    }
};

int hashFunction(int key,int c) {
    int p=999149;
    int a=1000;
    int b=2000;

    return (((a*key)+b)%p)%(c);
}

bool compare(Info a, Info b) {
    if (a.veicoli>b.veicoli) {
        return true;
    }else if (a.veicoli==b.veicoli) {
        return a.indirizzo<b.indirizzo;
    }else {
        return false;
    }
}
int main() {
    int N,K,C,targa,categoria;
    cin>>N>>K>>C;
    Concatenazione hashElementInit(C);
    vector<Concatenazione> hashTable(C, hashElementInit);

    Veicolo v;
    for(int i=0;i<N;i++) {
        cin>>targa>>categoria;
        v.targa=targa;
        v.categoria=categoria;
        int pos=hashFunction(targa,C);
        hashTable[pos].insert(v);
    }



    vector<Info> info;
    Info in;
    for (int i=0;i<C;++i) {
        in.indirizzo=i;
        in.veicoli=hashTable[i].getMaxV();
        info.push_back(in);
    }
    sort(info.begin(),info.end(),compare);

    for (int i=0;i<K && i<info.size();++i) {
        cout<<info[i].indirizzo<<endl;
    }
}