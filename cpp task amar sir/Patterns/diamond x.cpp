#include<iostream>
// DIAMOND

using namespace std;
int main()
{
	int i,j,space,s;

	for(space=4,i=1;space>=1 && i<=7;space--,i+=2)//controller
	{
		//put spaces on a line
		for(s=1;s<=space;s++)	
			cout<<" ";//space
		//X print
		for(j=1;j<=i;j++)//printer
			cout<<"X";	
		//next line
		cout<<"\n";
	}	
	
	for(space=2,i=5;space<=4 && i>=1;space++,i-=2)//controller
	{
		//put spaces on a line
		for(s=1;s<=space;s++)	
			cout<<" ";//space
		//X print
		for(j=1;j<=i;j++)//printer
			cout<<"X";	
		//next line
		cout<<"\n";
	}

}

