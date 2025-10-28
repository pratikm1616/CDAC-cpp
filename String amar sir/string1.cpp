#include<iostream>
using namespace std;

int main(){
	string line;
	int count=0;
	int lower=0;
	int alpha=0;
	int totalwords=0;
	int symbols=0;
	cout<<"Enter sent :";
	getline(cin,line);
	
	for(int i=0;i<=line[i]!='\0';i++)
	{
	
	
			if(line[i]>='0' && line[i]<='9'){// to print digit
			count++;
	}
		
		else if(line[i]>='a' && line[i]<='z'){// to print lower case
			lower++;
		
	}
	else if(line[i]>='A' && line[i]<='Z'){ // to print Alphabet
			alpha++;
		
	}
	else if(line[i]==' '){// to print digit
			totalwords++;
		
	}
	else{
	
	symbols++;
}
}
cout<<"\nTotal digits :"<<count;
cout<<"\nTotal alphabets :"<<lower;
cout<<"\nTotal capital :"<<alpha;
cout<<"\nTotal words :"<<totalwords+1;
cout<<"\nTotal symbols :"<<symbols;
	
	
}


//#include<iostream>
//using namespace std;
//int main()
//{
//  string line;
//  int i,count=0;
//  cout<<"Enter data:";
//  getline(cin,line);
//  for(i=0;line[i]!='\0';i++)//accessing by index
//  {
//  	if(line[i]>='0' && line[i]<='9' )//0 to 9 digits
//  		count++;
//   } 
//  
//  cout<<"\nTotal digits in string are:"<<count;
//}

