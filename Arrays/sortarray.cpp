#include<iostream>
using namespace std;
int main(){
	int a[50],size,index;
  cout<<"\nEnter size of array:";
  cin>>size;
  
  cout<<"\nEnter "<<size<<" elements.";
  //take input
  for(index=0;index<size;index++)
  {
  	cout<<"\neneter element at a["<<index<<"] :";
  	cin>>a[index];
  }
//prin
for(int i=size-1;i>0;i--)//passes
{ 
  for(int j=0;j<i;j++)//sort
	{
		if(a[j]<a[j+1])//comapre
			{
				int temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	 for(index=0;index<size;index++)
  {
  	cout<<" "<<a[index];
  	
  }
cout<<"\nSecond smallest is :"<<a[size-2];
}

