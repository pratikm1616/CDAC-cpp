//Q13. Write a program to merge two sorted integer arrays into a single sorted array.

#include<iostream>
using namespace std;

int main(){
	int size;
	cout<<"Enter size of arrays :";
	cin>>size;
	int a[size];
	int b[size];
	int c[size*2];
	cout<<"\nElements in array 1";
	for(int i=0;i<size;i++){
		cout<<"\n Element at "<<i<<" is ";
		cin>>a[i];
	}
	
	cout<<"\nElements in array 2";
	for(int j=0;j<size;j++){
		cout<<"\n Element at "<<j<<" is ";
		cin>>b[j];
	}
		cout<<"Elements in array 1 are :";
	for(int i=0;i<size;i++){
		cout<<a[i]<<" ";
	}
	cout<<"\nElements in array 2 are :";
	for(int i=0;i<size;i++){
		cout<<b[i]<<" ";
	}
	
	for(int m=0;m<size;m++){
		c[m]=a[m];
	}
	
	for(int m=0;m<size;m++){
		c[size+m]=m[b];
	}
	cout<<"\narray after merging";
	for(int i=0;i<size*2;i++){
		cout<<c[i]<<" ";
	}
	
	
}
