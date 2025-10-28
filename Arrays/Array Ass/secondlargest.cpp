#include<iostream>
using namespace std;

int main(){
	int a[]={10,5,8,3,15},size=5;
	
for(int i=size-1;i>0;i--)//passes
{ 
  for(int j=0;j<i;j++)//sort
	{
		if(a[j]>a[j+1])//comapre
			{
				int temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	for(int i=0;i<size;i++){
		cout<<a[i]<<" ";
	}
	cout<<"\nSecond largest number :"<<a[size-2];
}
