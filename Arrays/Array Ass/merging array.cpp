#include<iostream>
using namespace std;

int main(){

	int size;
		cout<<"Enter size of elements :";
	cin>>size;
	int a1[size];
	int a2[size];
	int a3[size*2];
	
	cout<<"Enter elements of array 1 :";
	
	for(int i=0;i<size;i++){
		cin>>a1[i];
	}
	cout<<"Enter elements of array 2 :";
	for(int j=0;j<size;j++){
		cin>>a2[j];
	}
	

	
	for(int m=0;m<size;m++){
		a3[m]=a1[m];
	}
		for(int m=0;m<size;m++){
		a3[size+m]=a2[m];
	}
		cout<<"Merging a1 and a2 =";
	for(int mer=0;mer<size*2;mer++){
		cout<<a3[mer]<<" ";
	}
	

	

}
