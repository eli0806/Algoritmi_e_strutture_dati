#include<iostream>
#include<fstream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> leggiInput(){
	int len, val;
	cin>>len;
	vector<int> vettore;
	for(int  i=0;i<len;i++){
		cin>>val;
		vettore.push_back(val);
	}
	return vettore;
}

int somma(vector<int>vettore){
	int somma=0;
	for(int i=0;i<vettore.size();i++){
		somma+=vettore.at(i);
	}
	return somma;
}

int prodotto(vector<int> vettore){
	int prodotto=1;
	for(int i=0;i<vettore.size();i++){
		prodotto*=vettore.at(i);
	}
	return prodotto;
}

void stampaVettore(vector<int> vettore){
	for(int i=0; i<vettore.size(); i++){
		cout<<vettore[i]<<' ';
	}
	cout<<endl;
}
 
int main(){
	vector<int> vett= leggiInput();
	cout<<somma(vett)<<endl;
	cout<<prodotto(vett)<<endl;
	sort(vett.begin(), vett.end());
	stampaVettore(vett);
	return 0;
}	
