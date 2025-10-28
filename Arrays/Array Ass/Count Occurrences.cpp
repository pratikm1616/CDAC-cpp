#include<iostream>
using namespace std;

int main(){
	int a[20],i,size,search;
	int count=0;
	cout<<"Enter size of elements :";
	cin>>size;
	
	for(i=0;i<size;i++){
		cin>>a[i];
	}
	
	cout<<"enter no to search : ";
	cin>>search;
	for(int j=0;j<size;j++){
		if(search==a[j]){
			count++;
		}
		
		
	}
	cout<<"The number "<<search<<" appears "<<count<<" times";
}
