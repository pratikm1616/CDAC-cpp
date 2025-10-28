#include<iostream>
using namespace std;

missingValue(int a[],int size){
	int miss;
	bool flag=true;
	for(int i=0;i<size;i++){
		bool flag=false;
		for(int j=0;j<size;j++){
			if(i==a[j]){
				flag=true;
			}
			
		}
		if(flag==false){
			miss=i;
			break;
		}
	}
	cout<<miss;
	
}
int main(){
	int a[]={0,1,3,4,5,6,7};
	int size=6;
	missingValue(a,6);
}
