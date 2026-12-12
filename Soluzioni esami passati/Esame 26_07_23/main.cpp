#include <iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

struct Paziente {
    string codice;
    int priorità; //Ordine inverso al valore -> valore minore significa probabilità maggiore
    int istante;
    int tempo_attesa;

    Paziente(string codice,int priorità,int istante): codice(codice), priorità(priorità), istante(istante), tempo_attesa(0){}
};

class minHeap {
    vector<Paziente> data;
    int arr_len;
    int heap_size;

public:
    minHeap(int N) {
        arr_len = N;
        heap_size = 0;
    }

    void swap (int a , int b) {
        Paziente temp = data[a];
        data[a] = data[b];
        data[b] = temp;
    }
    int parent(int i) {
        return(i-1)/2;
    }
    int getLeftChild(int i) {
        return 2*i+1;
    }
    int getRightChild(int i) {
        return 2*i+2;
    }

    void heapifyUp(int i) {
        int par=parent(i);
        if (i>0 && data[i].priorità<data[par].priorità) {
            swap(i,par);
            heapifyUp(par);
        }
    }

    void minHeapify(int i) {
        int left=getLeftChild(i);
        int right=getRightChild(i);
        int lesser=i;

        if (left<heap_size && data[left].priorità<data[lesser].priorità ) {
            lesser=left;
        }
        if (right<heap_size && data[right].priorità<data[lesser].priorità) {
            lesser=right;
        }

        if (lesser!=i) {
            swap(i,lesser);
            minHeapify(lesser);
        }
    }
    void inserimento(string codice, int priorità, int istante) {
        if (heap_size<arr_len) {
            data.push_back(Paziente(codice, priorità,istante));
            ++heap_size;
        }
        heapifyUp(heap_size-1);
    }

    Paziente estrazione() {
        Paziente val=data[0];
        data[0]=data[heap_size-1];
        data.pop_back();
        --heap_size;
        minHeapify(0);
        return val;

    }

    bool isEmpty() {
        return heap_size==0;
    }
};



int main() {
    int N,P;
    cin>>N>>P;
     minHeap coda(N);
     vector<int> maxAttesaPrio(P,-1);
     vector<string>maxPaz(P,"-1");
     for (int i=0;i<N;i++) {

         char op;
         cin>>op;
         if (op=='I') {
             string codice;
             int priorità, istante;
             cin>>codice>>priorità>>istante;
             coda.inserimento(codice,priorità,istante);
         } else { 
             int istante;
             cin>>istante;
             if (!coda.isEmpty()) {
                 Paziente p=coda.estrazione();
                 p.tempo_attesa=istante-p.istante;
                 if (p.tempo_attesa>maxAttesaPrio[p.priorità]) {
                     maxAttesaPrio[p.priorità]=p.tempo_attesa;
                     maxPaz[p.priorità]=p.codice;
                 }
             }
         }
     }

    for (int i=0; i<P; i++) {
        cout<<maxPaz[i]<<endl;
    }

}