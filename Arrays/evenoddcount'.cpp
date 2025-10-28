#include<iostream>
//print center triangle of n lines where n given by user
using namespace std;
int main()
{
  int a[]={5,10,15,1,4,12,14,20},size=9,index; 
  int even=0;
  int odd=0;
  

  for(index=0;index<size;index++)
  {
  	if(a[index]%2==0)
	even++;
	

if (a[index]%2==1)
	odd++;
}
cout<<"\neven count :"<<even;
cout<<"\nodd count :"<<odd;
}
