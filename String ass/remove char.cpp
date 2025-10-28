#include<iostream>
using namespace std;

int main(){
	string str;
	char remove;
	cout<<"Enter string :";
	cin>>str;
	cout<<"Enter character to remove :";
	cin>>remove;
	
	for(int i=0;str[i]!='\0';i++){
		if(str[i]==remove){
		for (int j=i;j<=str.length();j++){
				str[j]=str[j+1];
			}
		}
	}
	cout<<str;
}
