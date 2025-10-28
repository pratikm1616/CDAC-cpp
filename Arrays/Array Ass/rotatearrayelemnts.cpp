#include<iostream>
using namespace std;

int main(){
	int a[20],index,size;
	
	cout<<"Enter no of elements :";
	cin>>size;
	
	
	for(index=0;index<size;index++){
		cin>>a[index];
	}
	cout<<"Elements in array are :";
	int temp=a[0];
	for(index=0;index<size;index++){
		a[index]=a[index+1];
	}
	a[size-1]=temp;
	for(index=0;index<size;index++){
		cout<<a[index]<<" ";
	}
	
}
