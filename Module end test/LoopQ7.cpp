//Q7. Write a C++ program to check if a given number is an Armstrong number. An Armstrong number is an n-digit number that is equal to the
// sum of the nth powers of its digits (e.g., 153 = 1³ + 5³ + 3³).

#include<iostream>
using namespace std;

int main(){
	int num;
	int arm=0;
	cout<<"Enter no to check armstrong :";
	cin>>num;
	int temp=num;
	while(num>0){
		int digit=num%10;
	    arm=arm+digit*digit*digit;
		 num=num/10;
	}
	if(arm==temp){
		cout<<"Its armstrong";
	}
	else
	cout<<"not arms ";
}