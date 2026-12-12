#include <iostream>
#include<string>
#include<vector>
#include <cstdlib>
#include<algorithm>
using namespace std;

struct Registrazione {
    int reg_id;
    string affiliazione;
    string ruolo;
    bool critico;
    Registrazione* left;
    Registrazione* right;

    Registrazione(int reg_id, string affiliazione, string ruolo): reg_id(reg_id), affiliazione(affiliazione),ruolo(ruolo),critico(false),left(nullptr), right(nullptr) {}
};

struct Affiliazione {
    string nome;
    int aut=0;
    int tot=0;
    int crit=0;
    int perc=0;
};

int trova(vector<Affiliazione>& v, const string& nome) {
    for (int i = 0; i < (int)v.size(); i++) {
        if (v[i].nome == nome) return i;
    }
    Affiliazione a;
    a.nome = nome;
    v.push_back(a);
    return (int)v.size() - 1;
}
class ABR {
    Registrazione* root;

public:
    ABR() {
        root=nullptr;
    }

    Registrazione* getRoot() {return root;}
    void insert(int reg_id,string affiliazione,string ruolo,vector<Affiliazione>& listaAff) {
        Registrazione* nuovo=new Registrazione(reg_id,affiliazione,ruolo);
        int idx = trova(listaAff, affiliazione);
        listaAff[idx].tot++;
        if (ruolo == "Autore") listaAff[idx].aut++;
        Registrazione* p=root;
        Registrazione* q=nullptr;
        while(p!=nullptr) {
            q=p;
            if (reg_id<=p->reg_id) {
                p=p->left;
            }else{
                p=p->right;
            }
        }
        if(q==nullptr) {
            root=nuovo;
        }else if (reg_id<=q->reg_id) {
            q->left=nuovo;
        }else {
            q->right=nuovo;
        }
    }
};

int altezzaSottoalberi(Registrazione* tree,vector<Affiliazione>& listaAff) {
    if (!tree) {
        return -1;
    }
    int left=altezzaSottoalberi(tree->left,listaAff);
    int right=altezzaSottoalberi(tree->right,listaAff);
    if (abs(left-right)>1) {
        tree->critico=true;
        listaAff[trova(listaAff,tree->affiliazione)].crit++;
    }
    return 1+max(left,right);
}

int main() {
    int N,K;
    cin>>N>>K;
    int reg_id;
    string affiliazione,ruolo;
    ABR binTree;
    vector<Affiliazione> listaAff;
    for (int i=0;i<N;i++) {
        cin>>reg_id>>affiliazione>>ruolo;
        binTree.insert(reg_id,affiliazione,ruolo,listaAff);
    }

    altezzaSottoalberi(binTree.getRoot(),listaAff);
    int best=-1;
    for (int i=0;i<listaAff.size();i++) {
        if (listaAff[i].aut<K) {
            continue;
        }
        if (best==-1) {
            best=i;
            continue;
        }
    }
    if (best == -1) cout << "NESSUNA" << endl;
    else cout << listaAff[best].nome << endl;

    return 0;
}