//Q11. Write a C++ program to find the second largest element in an integer array. 
//Your logic should handle cases with duplicate elements.
#include<iostream>
using namespace std;

int main(){
	int a[50],size=0,index;
	
	cout<<"Enter no of elements :";
	cin>>size;
	for(int i=0;i<size;i++){
		cin>>a[i];
	}
	
	for(int i=size-1;i>=0;i--){
		for(int j=0;j<i;j++)
		if(a[j]>a[j+1]){
			int temp=a[j];
			a[j]=a[j+1];
			a[j+1]=temp;
		}
	}
	cout<<"\nSorted array: ";
	for(int i=0;i<size;i++){
		cout<<a[i]<<" ";
	}
	
	cout<<"\nSecond largest element :"<<a[size-2];
}