#include<iostream>
using namespace std;

int min(int no1,int no2)
{
	if(no1<no2)
		return no1;
	else	
		return no2;
}
int main()
{
int no1=10,no2=30,no3=20,no4=50;
cout<<"min no is:"<<min( min(no1,no2),min(no3,no4));



}

