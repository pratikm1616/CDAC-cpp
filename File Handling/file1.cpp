#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	char name[50];
	cout<<setw(11)<<setfill('X')<<""<<setfill(' ')<<endl;
	for(int i=0;i<10;i++){
		cout<<"X"<<setw(10)<<"X"<<endl;
	}
	cout<<setw(11)<<setfill('X')<<""<<setfill(' ')<<endl;

}

