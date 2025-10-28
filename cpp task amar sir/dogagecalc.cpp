//1. Dog's Age Calculaor
//Problem Definition:
//Write a C++ program that asks the user for a dog's age in human years and calculates its age in "dog years" based on the following rules:
//The first two years of a dog's life count as 10.5 dog years each.
//Each subsequent year counts as 4 dog years.
//Sample Input:
//Enter your dog's age in human years: 5
//
//
//Sample Output:
//Your dog's age in dog years is: 33


#include<iostream>
using namespace std;

int main(){
	float age=0.00f,twoage=10.5f,newage=0.00f;

	cout<<"Enter your dog's age in human years: ";
	cin>>age;
	
	if(age<=2){
		newage=twoage*2;
		cout<<"Your dog's age in dog years is: "<<newage;
	}
	else 
		newage=newage+((twoage-2)*4);
		cout<<"Your dog's age in dog years is :"<<newage;
	
}
