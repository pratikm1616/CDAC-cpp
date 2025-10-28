#include<iostream>

//beaking digits
using namespace std;
int main()
{
	int number,rno;


	for( number=100;number<=200;number++)
	{
	int tnumber=number;
	rno=0;
	while(tnumber>0)
	{
		int digit=tnumber%10;
		
		tnumber=tnumber/10;
 		rno=rno*10+digit;
	//	cout<<"\nnumber:"<<number<<"\tdigit:"<<digit<<"\tsum ="<<sum<<"\treverse = "<<rev;
		
	       
	}
	if(number==rno)
		cout<<endl<<number;
	 
}
}


