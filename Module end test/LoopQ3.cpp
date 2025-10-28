//Q3. Write a program that asks for a positive integer and checks if it is a "Perfect Number". 
//A perfect number is a positive integer that is equal to the sum of its
// proper positive divisors (e.g., 6 = 1 + 2 + 3).

#include<iostream>
using namespace std;

int main(){
	int num;
	int sum=0;
	cout<<"Enter no yo check : ";
	cin>>num;
	if(num<0){
		cout<<"negative no";
	}
	for(int i = 1; i <= num/2; i++) {
    if(num % i == 0) {
        sum += i;
    }
}

	
    if(sum == num) {
        cout << num << " is a perfect number." << endl;
    } else {
        cout << num << " is not a perfect number." << endl;
    }
}