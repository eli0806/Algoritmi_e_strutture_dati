#include<iostream>
using namespace std;

void combine(int* arr, int start, int mid, int end){
	int iSx=start;
	int iDx=mid;
	int* temp=new int[end-start+1];
	int index=0;

	while(true){
		if(arr[iSx]<arr[iDx]){
			temp[index++]=arr[iSx++];
			if(iSx==mid) break;
		}else{
			temp[index++]=arr[iDx++];
			if(iDx==end+1) break;
		}
	}

	while(iSx<mid){
		temp[index++]=arr[iSx++];
	}

	while (iDx<=end){
		temp[index++]=arr[iDx++];
	}

	for(int i=0;i<end-start+1;i++){
		arr[i+start]=temp[i];
	}

	for(int i=0;i<end-start+1;i++){
		cout<<arr[i]<<"\t";
	}
	cout<<endl;
}
void MergeSort(int* arr, int start, int end){
	if(start<end){
		int mid=(start+end)/2;
		MergeSort(arr,start,mid);
		MergeSort(arr,mid+1,end);
		combine(arr,start,mid+1,end);
	}
}

int main(){
	int arr[10]={9,7,3,4,10,1,5,12,9,11};
	MergeSort(arr,0,9);
}


