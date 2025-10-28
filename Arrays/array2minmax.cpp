#include<iostream>
//print center triangle of n lines where n given by user
using namespace std;
int main()
{
  int a[]={5,10,15,1,4,12},size=6,index; 
  int min,max,min_pos,max_pos,search;
  min=max=a[0];
  min_pos=max_pos=0;

cout<<"Enter element to search :";
cin>>search;
if(a[index]==search){
	cout<<"Element at"<<index;
}
  for(index=0;index<size;index++)
  {
  	if(a[index]==search){
	cout<<"\nElement at :"<<index;
	break;
}
  	if(a[index]<min){
	  
  	min=a[index];
  	min_pos=index;
  }
  	else if(a[index]>max){
	  
  	max=a[index];
  	max_pos=index;
  }
  }

  cout<<"\nMin:"<<min<<"\tMax:"<<max;
  
    cout<<"\nmin is "<<min <<"at "<<min_pos;
    cout<<"\nmax is "<<max <<"at "<<max_pos;
}
