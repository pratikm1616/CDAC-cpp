#include<iostream>
using namespace std;

int main(){
	int ch;
	int num1,num2;
	int a,b,sum,sub,div,multi;
	do{
	
	cout<<"\nEnter num1 :";
	cin>>a;
	cout<<"\nEnter num2 :";
	cin>>b;
	
	
	cout<<"\n1) Addition ";
	cout<<"\n2) Substraction";
	cout<<"\n3) Division";
	cout<<"\n4) Multiplication";
	cout<<"\n5) Continue";
	
	cout<<"\nEnter your choice :";
	cin>>ch;
	
	switch(ch){
		case 1:
			sum=a+b;
			cout<<"Addition ="<<sum;
			break;
		
		case 2:
			sub=a-b;
			cout<<"Substraction ="<<sub;
			break;
		
		case 3:
			div=a/b;
			cout<<"Division ="<<div;
			break;
			
		case 4:
			multi=a*b;
			cout<<"Multiplication ="<<multi;
			break;
			
		case 5:
			cout<<"Do u want to continue";
			break;
			
			default:	
				cout<<"\nGood by";
				break;
			
	}
}
while(ch!=0);
}
