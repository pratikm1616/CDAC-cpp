//Q10. Write a C++ program that takes a std::string and counts the number of vowels and consonants.
// The check should be case-insensitive, and you should ignore spaces or symbols.

#include<iostream>
using namespace std;

int main(){
	string line;
	int vowels=0,consonant=0;
	cout<<"Enter String :";
	getline(cin,line);
	
	for(int i=0;i<=line[i]!='\0';i++){
		if(line[i]>='a' && line[i]<='z' ||  line[i]>='A' &&  line[i]<='z' ){		//boundary condition
	  
  	if(line[i]=='a' || line[i]=='e' || line[i]=='i' || line[i]=='o' || line[i]=='u' || line[i]=='A' || line[i]=='E' || line[i]=='I' || line[i]=='O' || line[i]=='U')//0 to 9 digits
  		vowels++;
  		
  		else
  			consonant++;
		  
	}
	}
	 cout<<"\nTotal vowels in string are:"<<vowels;
  cout<<"\nTotal consonant in string are:"<<consonant;
}