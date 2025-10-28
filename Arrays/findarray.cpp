#include<iostream>
//print center triangle of n lines where n given by user
using namespace std;
int main()
{
  int a[]={5,10,15,1,4,12},size=6,index; 
  int search;
  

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
}}
