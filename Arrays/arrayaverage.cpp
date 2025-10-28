#include<iostream>
//print center triangle of n lines where n given by user
using namespace std;
int main()
{
	
  int a[]={5,10,3,8,20,1,7,42,1,15},size=10,index; 
  int sum=0,avg=0;
  

  for(index=0;index<size;index++)
  {
		sum=sum+a[index];
		
	}
	avg=sum/size;
	cout<<"total sum ="<<sum;
	cout<<"\ntotal avg ="<<avg;
 for(index=0;index<size;index++)	{
	
		if(a[index]<avg){
			cout<<"\n smaller nos are :"<<a[index]<<", ";
		}
		if(a[index]>avg){
			cout<<"\n greater nos are :"<<a[index]<<", ";
		}
}
}



