#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	char name[50];
//	cout<<setw(6)<<setfill('X')<<""<<setfill(' ')<<endl;
cout<<"X"<<endl;
	for(int i=1;i<=6;i++){
		cout<<"X"<<setw(i)<<"X"<<endl;
	}
	cout<<setw(8)<<setfill('X')<<""<<setfill(' ')<<endl;

}

