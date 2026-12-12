#include <iostream>
#include<vector>
using namespace std;

struct Elem {
    int key;
    Elem *p;
    Elem *q;

    Elem(int v): key(v), p(NULL), q(NULL) {}
};
class HashTable {
    Elem** table;
    int size;
    vector<int>occupancy;
public:
    HashTable(int size) {
        table = new Elem*[size];
        this->size = size;
        occupancy.assign(size, 0);
        for (int i = 0; i < size; ++i) {
            table[i] = NULL;
        }
    };

    int hash(int key) {
        return key % size;
    }
    void insert(int key) {
        int pos=hash(key);
        Elem* nuovo=new Elem(key);
        nuovo->p=table[pos];
        if (table[pos] != NULL)
            table[pos]->q= nuovo;

        table[pos] = nuovo;
        ++occupancy[pos];
    }

    void print() {
        for (int i = 0; i < size; ++i) {
            Elem* elemento =table[i];
            while (elemento != NULL) {
                cout << elemento->key<<" ";
                elemento = elemento->p;
            }
            cout << endl;
        }
    }

    void printOccupancy() {
        for (int i = 0; i < size; ++i){
            cout<<occupancy[i]<<" ";
        }
        cout<<endl;
    }

    bool find(int key) {
        int pos=hash(key);
        Elem *elemento = table[pos];

        while(elemento != NULL){
            if(elemento->key == key)
                return true;
            elemento = elemento->p;
        }

        return false;
    }
};
int main() {
    int M, N, K;
    cin>>M>>N>>K;
    HashTable h(M);

    int value;
    for(int i = 0; i < N; ++i){
        cin>>value;
        h.insert(value);
    }

    //h.print();
    h.printOccupancy();

    bool trovato = h.find(K);

    if (trovato) {
        cout<<"SI"<<endl;
    } else {
        cout<<"NO"<<endl;
    }
}