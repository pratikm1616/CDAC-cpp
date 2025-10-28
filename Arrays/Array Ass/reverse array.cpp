#include <iostream>
using namespace std;

int main(){
	int a[20],size,index,i;
	
	cout<<"Enter size of array: ";
	cin>>size;
	for(index=0;index<size;index++){
		cin>>a[index];
	}
	for(index=0;index<size;index++)
	cout<<"\nEntered elements are : "<<a[index];
	cout<<" \nReversed array :";
	for(i=size-1;i>=0;i--){
		
	cout<<a[i]<<" ";
	}
	
}
