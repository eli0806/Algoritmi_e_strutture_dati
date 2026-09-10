#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct Frequenza{
	int valore;
	int freq;
	Frequenza(int valore): valore(valore), freq(1){}
};

bool  comparaFrequenza( Frequenza f1, Frequenza f2){
	if(f1.freq>f2.freq){
		return true;
	}else{
		if(f1.freq==f2.freq){
			if(f1.valore<=f2.valore){
				return true;
			}
		}
	return false;
	}
}


void trovaFrequenza( vector<int>&  arr, vector<Frequenza>& frequenze){
	for(int i=0;i<arr.size();i++){
		if(i==0){
			frequenze.push_back(Frequenza(arr[i]));
		 }else{
			if(arr[i] != arr[i-1]){
				frequenze.push_back(Frequenza(arr[i]));
			}else{
				++frequenze[frequenze.size()-1].freq;
			}
		}
	}
}

int main(){
	int n,k,value;
	vector<int> arr;
	cin>>n>>k;
	for(int i=0;i<n;i++){
		cin>>value;
		arr.push_back(value);
	}
	sort(arr.begin(), arr.end());
	vector<Frequenza> frequenze;
	trovaFrequenza(arr,frequenze);
	sort(frequenze.begin(), frequenze.end(), comparaFrequenza);
	for(int i=0;i<k && i<frequenze.size();i++){
		cout<<frequenze[i].valore<<endl;
	}
return 0;
}

