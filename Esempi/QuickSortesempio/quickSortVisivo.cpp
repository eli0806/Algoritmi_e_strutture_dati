#include <iostream>
using namespace std;

//Disclaimer: non è un codice generalizzato perchè la mia intenzione era quella di visualizzare, con un esempio, il funzionamento dell'algoritmo di ordinamento quicksort

const int n=6;

void swap(int& a, int& b){
	cout<<"Sto scambiando "<<a<<" e "<<b<<endl;
	int temp=a;
	a=b;
	b=temp;
}

void quickSort(int A[], int inf=0, int sup=n-1){
	int perno=A[(inf+sup)/2];
	int s=inf;
	int d=sup;
	while(s<=d){
		if(A[s]<perno) s++;
		if(A[d]>perno) d--;
		if(s>d) break;
		swap(A[s],A[d]);
		s++;
		d--;
	}
	if(inf<d){
		cout<<"Sto lavorando alla parte sinistra"<<endl<<endl;
		for(int i=inf;i<=d;i++){
			cout<<"\t "<<A[i];
		}
		cout<<endl<<endl;
		quickSort(A, inf, d);
	}
	if(s<sup){
		cout<<"Sto lavorando alla parte destra"<<endl<<endl;
		for(int i=s;i<=sup;i++){
			cout<<"\t "<<A[i];
		}
		cout<<endl<<endl;
		quickSort(A,s,sup);
	}
}

int main(){
	int A[n]={10,12,17,5,7,9};
	cout<<"Array da riordinare:"<<endl;
	for(int i=0;i<n;i++){
		cout<<"\t"<<A[i];
	}
	cout<<endl;
	quickSort(A);
	for(int i=0;i<n;i++){
		cout<<"\t "<<A[i];
	}
}

