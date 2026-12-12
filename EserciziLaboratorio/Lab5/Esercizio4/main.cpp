#include <iostream>
#include <vector>
#include<cmath>
using namespace std;

struct Richiesta {
    int ID;
    int priorità;

    Richiesta(int ID, int priorità): ID(ID), priorità(priorità) {}
    Richiesta& operator=(const Richiesta& other) {
        if (this != &other) {
            ID= other.ID;
            priorità = other.priorità;
        }
        return *this;
    }
};

bool confrontaRichieste(Richiesta a, Richiesta b){
    if (a.priorità == b.priorità) {
        return a.ID < b.ID;
    }
    return a.priorità > b.priorità;
}

class Heap {
    vector<Richiesta>coda;
    int arr_len;
    int heap_size;

    public:
    Heap(int N): arr_len(N), heap_size(0) {}

    void fill(Richiesta val) {
        if(heap_size< arr_len){
            coda.push_back(val);
            ++heap_size;
        }
    }

    void printVector() {
        for (int i=0; i<heap_size; i++) {
            cout<<"Priorita':"<<coda[i].priorità<<" ID:"<<coda[i].ID<<"\t";
        }
        cout<<endl;
    }

    void swap(int a , int b) {
        Richiesta temp=coda[a];
        coda[a]=coda[b];
        coda[b]=temp;
    }
    int parent(int i) {
        return (i-1)/2;
    }

    int getLeftChild(int i) {
        return (2*i)+1;
    }

    int getRightChild(int i) {
        return (2*i)+2;
    }

    bool isFristChild(int i) {
        if (i!=0 && ((i & (i+1))==0))
            return true;
        return false;
    }

    void printTree() {
        for (int i=0;i<heap_size;i++) {
            if (isFristChild(i)) {
                cout<<endl;
            }
            cout<<"Priorita':"<<coda[i].priorità<<" ID:"<<coda[i].ID<<"\t";
        }
    }

    void heapifyUp(int i) {
        if (i==0) return;
        int par=parent(i);
        if (confrontaRichieste(coda[i], coda[par])) {
            swap(i, par);
            heapifyUp(par);
        }
    }

    void maxHeapify(int i){
        int left=getLeftChild(i);
        int right=getRightChild(i);
        int greatest=i;
        if((left < heap_size) && confrontaRichieste(coda[left], coda[i]) )
            greatest = left;

        if((right < heap_size) && confrontaRichieste(coda[right], coda[greatest]) )
            greatest = right;

        if(greatest != i){
            swap(i, greatest);
            maxHeapify(greatest);
        }
    }

    void buildMaxHeap() {
        int i=floor(heap_size/2)-1;
        for (;i >=0;--i) {
            maxHeapify(i);
        }
    }

    Richiesta estrazione() {
        Richiesta val =coda[0];
        coda[0]=coda[heap_size-1];
        coda.pop_back();
        --heap_size;

        maxHeapify(0);
        return val;
    }
};

int main() {
    Heap *heap = new Heap(6);

    heap->fill(Richiesta(101, 3));
    heap->fill(Richiesta(102, 5));
    heap->fill(Richiesta(103, 1));
    heap->fill(Richiesta(104, 4));
    heap->fill(Richiesta(105, 5));
    heap->fill(Richiesta(106, 3));

    heap->printVector();
    cout<<endl;
    heap->printTree();
    cout<<endl;
    cout<<endl;

    heap->buildMaxHeap();
    cout<<endl;
    heap->printVector();
    cout<<endl;
    heap->printTree();
    cout<<endl;

    cout<<heap->estrazione().ID<<endl;
    //heap->printVector();
    //heap->printTree();



    return 0;
}