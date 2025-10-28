#include<iostream>
using namespace std;

int main(){
	int num;
	cout<<"Enter number: ";
	cin>>num;

	for(int i=1; i<=num; i++){  // rows
		for(int space=1; space<=num-i; space++){  // spaces
			cout<<" ";
		}
		for(int j=1; j<=i; j++){  // repeat number
			cout<<i<<" ";
		}
		cout<<endl;
	}
}
