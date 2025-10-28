//Q12. Write a C++ program to check if a given std::string is a palindrome. A palindrome reads the same forwards and
// backward (e.g., "madam"). The check should be case-insensitive.
#include<iostream>
#include<string>
using namespace std;

int main(){
	string line;
	cout<<"Enter string :";
	cin>>line;
	cout<<"\nEntered String is : "<<line;
	
	int i=0;
	int j=line.length()-1;
	bool flage=true;
	while(i<j){
		if(line[i]!=line[j]){
			flage=false;+=  p 3
			
			break;
		}
		i++;
		j--;
		
	}
	if(flage==true){
		cout<<"\n"<<line<<" is palandrom ";
	}
	else
	cout<<"\n"<<line<<" is not palandrom ";
	
}