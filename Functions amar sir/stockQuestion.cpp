#include<iostream>
using namespace std;

int share(int a[],int size){
	int profit=0,buy=0,sell=0;
	for(int i=0;i<size;i++){	//buy
		for(int j=i+1;j<size;j++){	//sell
			if(profit<a[j]-a[i]){
				profit=a[j]-a[i];
				buy=i;
				sell=j;
			}
		}
	}
	cout<<"Buy at :"<<buy+1<<endl;
	cout<<"sell at :"<<sell+1<<endl;
	cout<<"Total profit: "<<profit<<endl;
}

int main(){
	
	int a[]={7,2,0,6,12,3,6};
	share(a,7);
}
