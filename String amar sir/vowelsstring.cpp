

#include<iostream>
using namespace std;
int main()
{
  string line;
  int i,vowel=0,consonant=0;
  cout<<"Enter data:";
  getline(cin,line);
  for(i=0;line[i]!='\0';i++)//accessing by index
 {
 
  	if(line[i]>='a' && line[i]<='z' ||  line[i]>='A' &&  line[i]<='z' ){		//boundary condition
	  
  	if(line[i]=='a' || line[i]=='e' || line[i]=='i' || line[i]=='o' || line[i]=='u' || line[i]=='A' || line[i]=='E' || line[i]=='I' || line[i]=='O' || line[i]=='U')//0 to 9 digits
  		vowel++;
  		
  		else
  			consonant++;
		  
	}
}
  
  cout<<"\nTotal vowels in string are:"<<vowel;
  cout<<"\nTotal consonant in string are:"<<consonant;
}

