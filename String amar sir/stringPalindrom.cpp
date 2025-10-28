#include<iostream>
using namespace std;

int main(){
	string line;
	bool flag=true;
	
	cout<<"Enter sent :";
	getline(cin,line);
	
	for(int i=0;i<=line[i]!='\0';i++)
	i=i-1;
	for(int j=0;j<i;j++,i--){
		if(line[j]!=[i]){
			flag=false;
			break
		}
	}
	cout<<line<<" is palindrom :"<<(flag?"yes":"no");
	
}




