//Perimeter of a Rectangle: Write a program that takes the length and width of a 
//rectangle as input and calculates its perimeter. (Formula: P=2times(length+width))

#include<iostream>
using namespace std;

int main(){
	int length,weidth;
	cout<<"Enter length :";
	cin>>length;
	cout<<"Enter weidth :";
	cin>>weidth;
	
	int p=2*length+2*weidth;
	cout<<p;
}

