#include<iostream>

using namespace std;

int main(){
	int num;
	bool flag=true;
	
	for(int j=2;j<100;j++){
	bool flag = true;
	for(int i=2;i<j;i++){
		if(j%i==0){
				flag=false;
				break;
		}
	
	}

	if(flag){
		cout<<"\n"<<j<<" is prime ";
	}
	
}
}
