#include<string>
#include<vector>
#include <algorithm>
#include<iostream>
using namespace std;

struct R1{
	string parola;
	int posizione;
	R1(string parola,int posizione): parola(parola), posizione(posizione){}
};

void trovaInT(string T,vector<string> s,vector<R1>& r1, vector<string>& r2){
	for(int i=0; i<s.size();i++){
		if(T.find(s[i])!=string::npos){
			r1.push_back(R1(s[i], T.find(s[i])));
		}else{
			r2.push_back(s[i]);
		}
	}
}

bool comparaPosizione(R1 a, R1 b){
	if(a.posizione<b.posizione){
		return true;
	}else{
		return false;
	}
}

bool comparaOrdine(string a, string b){
	if(a.compare(b)<0){
		return true;
	}else{
		return false;
	}
}

int main (){
	string T, parola;
	vector<string> s,r2;
	vector<R1> r1;
	getline(cin,T);
	int N;
	cin>>N;
	for(int i=0;i<N;i++){
		cin>>parola;
		s.push_back(parola);
	}
	trovaInT(T,s,r1,r2);
	sort(r1.begin(),r1.end(),comparaPosizione);
	sort(r2.begin(),r2.end(),comparaOrdine);
	for(int i=0;i<r1.size();i++){
		cout<<r1[i].parola<<endl;
	}
	for(int i=0;i<r2.size();i++){
		cout<<r2[i]<<endl;
	}
}

