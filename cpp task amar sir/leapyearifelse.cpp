#include<iostream>
using namespace std;

//int main(){
//	int year;
//	cout<<"Enter year :";
//	cin>>year;
//	if(year%4==0 && year%100!=0) || (year%400==0){
//		cout<<year<<"It is leap year";
//	}
//	else
//	cout<<year<<"is not leap year";
//}

int main(){
	float percent;
	
	cout<<"Enter your Percent :";
	cin>>percent;
	
	if(percent>=60){
		cout<<"First class";
	}
	else if(percent>=50 && percent <60 ){
		cout<<"Second class";
	}
	else if(percent>=40 && percent<50){
		cout<<"Third class";
	}
	else{
		cout<<"Better luck next time";
	}
}
