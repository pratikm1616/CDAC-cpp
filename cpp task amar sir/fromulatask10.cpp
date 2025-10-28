#include<iostream>
#include<cmath>
using namespace std;
int main(){
	double p,r,t;
	cout<<"Enter pricipal :";
	cin>>p;
	cout<<"Enter rate :";
	cin>>r;
	cout<<"Enter time :";
	cin>>t;
	
	cout<<"Amount = "<< p* pow( ( 1+r/100),t);
}
