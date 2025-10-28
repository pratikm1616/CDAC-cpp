//Q15. Write a function that finds and prints all duplicate elements in an integer array.
#include<iostream>
#include<algorithm>
using namespace std;

int sortarr(int arr[],int size){
	
	sort(arr, arr+size); 
		for(int i=0;i<size;i++){
		if(arr[i]==arr[i+1]){
			cout<<arr[i+1];
			i++;
		}
	
	}
	
}

int main(){
	int a[]={1,2,2,3,4,4,5,6,5};
	int size=10;
	sortarr(a,size);
	
	

}