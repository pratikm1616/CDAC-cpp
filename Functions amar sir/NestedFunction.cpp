#include<iostream>
using namespace std;

bool can_Vote(int age){
	if(age>=18)
		return true;
	else
	return false;
}
// 	<<(can_Vote(age)?"\nvote":"can not vote") is use call function in a function
void print (string name,string gender,int age){
	cout<<"\nname :"<<name<<" "<<"\ngender :"<<gender<<"\nage :"<<age<<(can_Vote(age)?"\nvote":"can not vote");
	
	
}

int main(){
	//can_Vote(18);
	print("Pratik","male",18);
	
}
