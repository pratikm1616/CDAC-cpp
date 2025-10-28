#include<iostream>
using namespace std;

int main(){
	int start,end;
	cout<<"Enter start number :";
	cin>>start;
	
	cout<<"Enter end number :";
	cin>>end;
	if(start<end){
			for(int i=start;i<=end;i++){
		cout<<i;
	}	
	}
	else{
		for(int j=start;j>=end;j--){
			cout<<j;
		}
	}

}

