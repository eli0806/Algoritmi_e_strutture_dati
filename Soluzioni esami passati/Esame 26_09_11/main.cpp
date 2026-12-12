#include <iostream>
#include<string>
#include<vector>

using namespace std;

struct Sentiero {
    string sentiero;
    int regione;
    int P;
    int I;

    Sentiero(string sentiero, int regione): sentiero(sentiero), regione(regione), P(0), I(0) {}
};

struct Escursione {
    string s; //Identifica un sentiero
    int n; //Numer di partecipanti all'escursione
    int inf; //Numero di infortuni avvenuti durante l'escrusione

    Escursione(string s, int n, int inf): s(s), n(n) ,inf(inf){}
};

int hashFunction(string sentiero, int R) {
    int pos=0;
    for (int i=0;i<sentiero.length();i++) {
        pos+=sentiero[i];
    }
    return pos%R;
}

void registraEscursione(vector<vector<Sentiero>>& hashTable, int R,
                        const string& s, int n, int inf) {
    for (Sentiero& t : hashTable[hashFunction(s, R)]) {
        if (t.sentiero == s) {
            t.P += n;
            t.I += inf;
            return;
        }
    }
}

vector<string> MaggioriInfortuni(const vector<vector<Sentiero>>& hashTable, int R){
    vector<int> percMax(R, -1);
    vector<string> nomeMax(R, "-");

    for (const vector<Sentiero>& lista : hashTable) {
        for (const Sentiero& t : lista) {
            long long perc = (t.P == 0) ? 0 : (100 * t.I) / t.P;
            int r = t.regione;

            if (perc > percMax[r] || (perc == percMax[r] && t.sentiero < nomeMax[r])) {
                percMax[r] = perc;
                nomeMax[r] = t.sentiero;
            }
        }
    }
    return nomeMax;
}
int main() {
    int S,R,N;
    cin>>S>>R>>N;
    vector<vector<Sentiero>> hashTable(R);
    vector<Escursione> listaEsc;
    string sentiero;
    int regione;
    for (int i=0;i<S;i++) {
        cin>>sentiero;
        cin>>regione;
        int pos=hashFunction(sentiero,R);
        hashTable[pos].push_back(Sentiero(sentiero,regione));
    }
    string s;
    int n,inf;
    for (int i=0;i<N;i++) {
        cin>>s>>n>>inf;
        listaEsc.push_back(Escursione(s,n,inf));
    }

    for (const string& nome : MaggioriInfortuni(hashTable, R)) {
        cout << nome << "\n";
    }
    return 0;
}