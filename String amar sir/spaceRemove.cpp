#include<iostream>
using namespace std;
int main()
{
  string line;
  int i,j;
  cout<<"Enter Line:";
  getline(cin,line);
  for(i=0;line[i]!='\0';)//accessing by index
 {
 	if(line[i]==' ' && line[i+1]==' '){
 		for(j=i;line[j]!='\0';j++){
 			line[j]=line[j+1];
		 }
	 }
	 i++;
 	
 }
 cout<<line;
}
