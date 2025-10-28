#include<iostream>
using namespace std;

int main(){
	enum week{sunday,monday,tuesday,wed,thur,fri,sat
	};
week today;
today=wed;
cout<<"Day"<<today+1;
}