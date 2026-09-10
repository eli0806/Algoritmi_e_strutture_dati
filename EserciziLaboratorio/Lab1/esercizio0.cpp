#include<iostream>
using namespace std;

void stampaArray(int arr[], int len){
	for(int i=0; i<len; ++i){
		cout<<arr[i]<<"\t";
	}
	cout<<endl;
}

int main(){
	 const int sSize=10;
	int sArray[sSize] ={9,5,1,14,0,9,5,1,14,0};
	stampaArray(sArray,sSize);
	return 1;
}
	


