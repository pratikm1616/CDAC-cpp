#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	char name[50];
//	cout<<setw(6)<<setfill('X')<<""<<setfill(' ')<<endl;
cout<<setw(7)<<"X"<<endl;
	for(int i=6;i>0;i--){
		cout<<setw(i)<<"X"<<setw(7-i)<<"X"<<endl;
	}
	cout<<setw(7)<<setfill('X')<<""<<setfill(' ')<<endl;

} 

