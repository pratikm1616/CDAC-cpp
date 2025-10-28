#include<iostream>
using namespace std;

int main(){
	int num;
	int even=0;
	int odd=0;
	cout<<"\nEnter series of number :";
	
	while(true){
	cin>>num;
	
	if(num<=0){
		break;
	}
	else if(num%2==0){
		even++;
	}
	else{
		odd++;
	}
}
	
	cout<<"Even:"<<even;
	cout<<"\nOdd:"<<odd;
}
