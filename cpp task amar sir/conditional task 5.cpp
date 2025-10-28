#include<iostream>
using namespace std;
int main(){
	int num;
	cout<<"Enter num to check :";
	cin>>num;
	if(num<0){
		cout<<num<<" is negative";
	}
		else if(num>0){
		cout<<num<<" is postitve";
	}
	else if(num==0){
		cout<<num<<" is zero";
	}
	else
	cout<<"invalid number";
	}
