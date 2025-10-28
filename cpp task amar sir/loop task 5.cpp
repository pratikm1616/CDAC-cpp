#include<iostream>
using namespace std;

int main(){
	int num,rev=0,digit;
	cout<<"Enter number to reverse :";
	cin>>num;
	
for (int n = num; n != 0; n = n / 10) {
        digit = n % 10;         
        rev = rev * 10 + digit;  
    }

    cout << "Reversed number = " << rev << endl;
}
