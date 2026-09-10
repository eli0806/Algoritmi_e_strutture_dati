#include<iostream>
using namespace std;

struct Elem{
	int valore;
	Elem* next;
};

Elem* leggiInput(){
	int len,value;
	cin>>len;
	Elem* testa=nullptr, *nuovo=nullptr;
	for(int i=0;i<len;i++){
		cin>>value;
		nuovo=new  Elem;
		nuovo->valore=value;
		nuovo->next=testa;
		testa=nuovo;
	}
	return testa;
}

void stampaLista(Elem* testa){
	Elem* p=testa;
	while(p!=nullptr){
		cout<<p->valore<<endl;
		p=p->next;
	}
}


int main(){
	Elem* lista=leggiInput();
	cout<<endl;
	stampaLista(lista);
}
