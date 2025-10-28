#include<iostream>
using namespace std;

float Area(float r){
	return 3.14*r*r;
}

float Area(float l,float b){
	return l*b;
}

int main(){
	float r,l,b;
	cout<<"enter radius of circle :";
	cin>>r;
	cout<< "area of circle"<<"="<<Area(r);
	
	cout<<"\nEnter length and breadth :";
	cin>>l>>b;
	cout<<"\narea of recatngle"<<"="<<Area(l,b);
}
