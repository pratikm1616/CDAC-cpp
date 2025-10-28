#include<iostream>
using namespace std;
int main(){
	int a;
	cout<<"Enter number :";
	cin>>a;
	for(int i=1;i<=10;i++){
		int b=a*i;
		cout<<a<<"*"<<i<<"="<<b<<"\n";
	}
}
