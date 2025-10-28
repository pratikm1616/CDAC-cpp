#include<iostream>
using namespace std;

int main(){
	string line,ch;
	int count=0;
	
	cout<<"Enter sent :";
	getline(cin,line);
	
	for(int i=0;line[i]!='\0';i++){
		if(line[i]==' '){
			count++;
		}
	}
	cout<<count+1;
}
