//Q6. Write a program to calculate the factorial of a non-negative integer entered by the user.
// Remember that the factorial of 0 is 1.
#include<iostream>
using namespace std;

int main(){
	int num;
	int fact=1;
	cout<<"Enter no :";
	cin>>num;
	
	for(int i=1;i<=num;i++){
		fact=fact*i;
	}
	cout<<"Factorial = "<<fact;
}