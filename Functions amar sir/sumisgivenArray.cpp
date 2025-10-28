#include<iostream>
using namespace std;
sumofsubset(int a[],int size,int sum)
	{
		for(int i=0;i<size;i++){
			for(int j=0;j<a[i];j++){
				if(a[i]+a[j]==5){
					cout<<a[i]<<","<<a[j]<<endl;
				}
			}
			
		}
			
    }
//void printer(int a[],int size) 
//{
//	cout<<"\nArray has:";
//	for(int i=0;i<size;i++)
//		cout<<a[i]<<",";
//}
int main() 
{
	
	//int sum
int a[]={1,2,3,4,5,6},size=6;
sumofsubset(a,6,5);
//	cout<<"\nStart:";
//	printer(a,size);
//	doubler(a,size);
//	cout<<"\nend:";
//	printer(a,size);
}
