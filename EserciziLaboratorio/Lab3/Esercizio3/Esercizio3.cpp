#include<vector>
#include<algorithm>
#include<iostream>
using namespace std;

struct Concorrente{
	int ID;
	int tempArr;
	Concorrente(int ID, int tempArr): ID(ID), tempArr(tempArr){}
};

bool comparaTempi(Concorrente C1, Concorrente C2){
	if(C1.tempArr<C2.tempArr || C1.tempArr==C2.tempArr && C1.ID<C2.ID){
		return true;
	}else{
		return false;
	}
}

vector<int> calcolaDistacchi(vector<Concorrente> gara){
	vector<int> distacco;
	int diff;
	for(int i=1;i<gara.size();i++){
		diff=gara[i].tempArr-gara[i-1].tempArr;
		distacco.push_back(diff);
	}
	return distacco;
}

int main(){
	int N,k,val,tempo;
	cin>>N>>k;
	vector<Concorrente> gara;
	for(int i=0;i<N;i++){
		cin>>val;
		cin>>tempo;
		gara.push_back(Concorrente(val,tempo));
	}
	sort(gara.begin(), gara.end(),comparaTempi);
	for(int i=0;i<gara.size();i++){
		cout<<gara[i].ID<<" ";
	}
	cout<<endl;
	vector<int> distacchi=calcolaDistacchi(gara);
	sort(distacchi.begin(),distacchi.end(),greater<int>());
	for(int i=0;i<distacchi.size() && i<k;i++){
		cout<<distacchi[i]<<" ";
	}
	cout<<endl;

}
