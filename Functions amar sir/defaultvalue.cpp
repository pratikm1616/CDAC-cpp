#include<iostream>
using namespace std;

void info(string name,string nationality="India",string state="Maharashtra"){
	cout<<"Name :"<<name<<" "<<"@ nationality "<<nationality<<" "<<"@ state "<<state;
}


int main(){
	info("pratik");
	cout<<"\n";
	info("pratik","USA");
	cout<<"\n";
	info("pratik","India","Kerala");
}	
