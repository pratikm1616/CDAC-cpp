#include<iostream>
using namespace std;

repeat(int a[],int size){
	int count=0;
	for(int i=0;i<size;i++){
		if(a[i]==a[i+1]){
			count++;
			continue;
			
		}
		else
		cout<<a[i];
		
	}
	cout<<"\nsize "<<count;
}
int main(){
	int a[]={0, 0, 1, 1, 1, 2, 2, 3, 3, 4,5,6,6};
	int size=13;
	repeat(a,13);
}
