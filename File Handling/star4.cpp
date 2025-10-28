#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	//char name[50];
	int m,n;
	cout<<"Enter m";
	cin>>m;
	cout<<"Enter n";
	cin>>n;
	for(int i=0;i<n;i++){
		cout<<setw(m)<<setfill('X')<<""<<endl;
	}
}

