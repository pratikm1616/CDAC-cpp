//Q5. Write a program that takes an integer as input and calculates the sum of its digits. 
//For example, for the input 12345, the output should be 15.
#include<iostream>
using namespace std;
int main()
{
	int num;
	int sum=0;
	cout<<"Enter numbers";
	cin>>num;
	
	while(num>0){
		int digit=num%10;
		 sum=sum+digit;
		num=num/10;
	}
	cout<<"Total addition = "<<sum;
}