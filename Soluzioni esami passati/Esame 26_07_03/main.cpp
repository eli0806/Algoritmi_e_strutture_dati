#include <iostream>
#include<string>
#include<vector>
#include <algorithm>

using namespace std;

struct Node{
   int id;
   int val;
   int costo;
   int gain;
   bool valido;
   string tipo;
   Node* left;
   Node* right;

   Node(int id, int val, int costo, string tipo): id(id), val(val),costo(costo),gain(val-costo), tipo(tipo),valido(false), left(nullptr), right(nullptr) {}
};


class ABR {
   Node* root;

public:
   ABR(){
      root=nullptr;
   }

   void insert(int id, int val, int costo, string tipo) {
      Node* nuovo=new Node(id,val,costo,tipo);
      Node* p=root;
      Node* q=nullptr;

      while(p!=nullptr) {
         q=p;
         if (id<=p->id) {
            p=p->left;
         }else {
            p=p->right;
         }
      }
      if (q==nullptr) {
         root=nuovo;
      }else if (id<q->id) {
         q->left=nuovo;
      }else {
         q->right=nuovo;
      }
   }

   int bestPath(Node* x) {
      if (x==nullptr) {
         return 0;
      }
      int left=bestPath(x->left);
      int right=bestPath(x->right);
      return x->gain+max(left,right);
   }

   int gainAnt(Node* x) {
      int somma=0;
      Node* p=root;
      while(p!=x) {
         somma+=p->gain;
         p=(x->id<p->id)?p->left:p->right;
      }
      return somma;
   }

   void validaNodo(Node* x) {
      if (gainAnt(x)>=bestPath(x)) {
         x->valido=true;
      }
   }

   void tipiValidi(Node* x, vector<string>& tipi) {
      if (x==nullptr) return;
      tipiValidi(x->left,tipi);
      validaNodo(x);
      if (x->valido) {
         tipi.push_back(x->tipo);
      }
      tipiValidi(x->right,tipi);
   }

   void stampaTipo(Node* x, const string& tipo) {
      if (x==nullptr) return;
      stampaTipo(x->left, tipo);
      if (x->tipo==tipo) {
         cout<<x->id<<"\n";
      }
      stampaTipo(x->right, tipo);
   }

   void stampa() {
      vector<string> tipi;
      tipiValidi(root,tipi);

      if (tipi.empty()) {
         cout<<-1<<"\n";
         return;
      }

      sort(tipi.begin(), tipi.end());

      string scelto;
      int maxCont=0;
      size_t i=0;
      while (i<tipi.size()) {
         size_t j=i;
         while (j<tipi.size() && tipi[j]==tipi[i]) {
            j++;
         }
         int cont=j-i;
         if (cont>maxCont) {
            maxCont=cont;
            scelto=tipi[i];
         }
         i=j;
      }

      stampaTipo(root,scelto);
   }
};



int  main() {
   int N;
   cin>>N;

   ABR albero;
   for (int i=0; i<N; i++) {
      int id, val, costo;
      string tipo;
      cin>>id>>val>>costo>>tipo;
      albero.insert(id,val,costo,tipo);
   }

   albero.stampa();
   return 0;
}