#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct Richiesta{
	int ID;
	int priorita;
	Richiesta(int ID, int priorita): ID(ID), priorita(priorita){};
};

vector<Richiesta> leggiInput(){
	int N;
	cin>>N;
	int ID, priorita;
	vector<Richiesta> vett;
	for(int i=0;i<N;i++){
		cin>>ID>>priorita;
		vett.push_back(Richiesta{ID,priorita});
	}
	return vett;
}

bool  prioritaRichieste(Richiesta r1, Richiesta r2){
	if(r1.ID<r2.ID){
		return true;
	}else if(r1.ID==r2.ID){
		if(r1.priorita>r2.priorita){
			return true;
		}else{
			return false;
		}
	}else{
		return false;
	}
}


void stampa(vector<Richiesta>vett){
	for(int i=0;i<vett.size();i++){
		cout<<"<"<<vett[i].ID<<","<<vett[i].priorita<<">";
	}
	cout<<endl;
}




int main(){
	vector<Richiesta>vett=leggiInput();
	stampa(vett);
	sort(vett.begin(), vett.end(),prioritaRichieste);
	stampa(vett);
}
 
 
