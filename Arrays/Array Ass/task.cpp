#include<iostream>
using namespace std;
int main(){
	int a[20],index,size;
	
	cout<<"Enter no of elements :";
	cin>>size;
	
	for( index=0;index<size;index++){
		cin>>a[index];
	}
	cout<<"Array elements are :";
	for(index=0;index<size;index++){
		cout<<a[index];
	}
}
