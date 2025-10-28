
#include<iostream>
using namespace std;
int main(){
	float percent;
	cout<<"Enter percent :";
	cin>>percent;
	
	if(percent>90){
		cout<<percent<<" is A";
	}
	else if(percent>=80 && percent <=89){
		cout<<percent<<" is B";
	}
	else if(percent>=70 && percent <=79){
		cout<<percent<<" is C";
	}
	else if(percent>=60 && percent <=69){
		cout<<percent<<" is D";
	}
	else 
		cout<<percent<<" is F";
	
}
