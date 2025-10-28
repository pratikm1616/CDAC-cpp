//Sum of N Numbers: Calculate the sum of the first N natural numbers.
#include<iostream>
using namespace std;
int main(){
	int n,sum;
	cout<<"Enter n number :";
		cin>>n;
		for(int i=1;i<=n;i++){
			sum+=i;
		}
		cout<<sum;
}
