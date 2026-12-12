#include<iostream>
#include<string>
#include<vector>
#include<cmath>
using namespace std;

struct Node {
    int matricola;
    string cognome;
    int totale_iscritti;
    Node* left;
    Node* right;


    Node(int m, string c, int iscritti):
        matricola(m) , cognome(c), totale_iscritti(iscritti), left(nullptr) , right(nullptr) {}
};


class binTree {
    Node* root;

public:
    binTree(){root=nullptr;}
    Node* getRoot() {return root;}
    void insert(int m, string c, int iscritti) {
        Node* nuovo=new Node(m,c,iscritti);
        Node* q=nullptr;
        Node*p=root;
        while(p!=nullptr) {
            q=p;
            if (m<=p->matricola) {
                p=p->left;
            }else {
                p=p->right;
            }
        }
        if (q==nullptr) {
            root=nuovo;
        }else if (m<=q->matricola) {
            q->left=nuovo;
        }else {
            q->right=nuovo;
        }
    }
};

void inOrder(Node* tree, int k) {
    if (tree!=nullptr) {
        inOrder(tree->left, k);
        if (tree->totale_iscritti>=k) {
            cout<<tree->cognome<<"\t";
        }
        inOrder(tree->right, k);
    }
}

int hashFun(int x, int N) {
    int hash_size=N/2;
    int pos=x%hash_size;
    return pos;
}
int main() {

    int N, K;
    cin>>N>>K;

    int matricola, iscritti;
    string cognome;

    vector< binTree > hashTable(floor(N/2));

    int pos;
    int max_nodes_index = 0;
    int max_nodes = 0;

    vector<int> nodesNumber(floor(N/2), 0);


    for(int i=0 ; i<N ; ++i )
    {
        cin >> matricola;
        cin >> cognome;
        cin >> iscritti;
        pos = hashFun( matricola , N );
        hashTable[pos].insert(matricola, cognome, iscritti);
        ++nodesNumber[pos];
        if(nodesNumber[pos] > max_nodes){
            max_nodes = nodesNumber[pos];
            max_nodes_index = pos;
        }
        else if(nodesNumber[pos] == max_nodes && pos < max_nodes_index){
            max_nodes = nodesNumber[pos];
            max_nodes_index = pos;
        }
    }

    Node *tree = hashTable[max_nodes_index].getRoot();
    inOrder(tree, K);
    cout<<endl;
}