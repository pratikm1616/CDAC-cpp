#include<iostream>
using namespace std;

int main(){
	int age;
	
	cout<<"Enter age :";
	cin>>age;
	if(age>18 && age<130)
	cout<<"Valid for voting";
	else
	cout<<"Not valid";
}
