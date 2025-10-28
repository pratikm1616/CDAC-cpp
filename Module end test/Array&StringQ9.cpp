//Section 2: Arrays & Strings
//
//Q9. Write a C++ program to reverse an integer array in-place (without using a second array). 
//Print the array before and after reversal.

#include<iostream>
using namespace std;

int main(){
	int a[]={1,2,3,4,5};
	int size=5;
	
	cout<<"\nArray before reversal :";
	for(int i=0;i<size;i++){
		cout<<a[i]<<" ";
	}
	
	cout<<"\nArray after reversal :";
	
	for(int i=0,j=size-1;i<j;i++,j--){
		int temp=a[i];
		a[i]=a[j];
		a[j]=temp;
	}
	
	for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }

//	for(int j=size-1;j>=0;j--){
//		cout<<a[j]<<" ";
//	}
}