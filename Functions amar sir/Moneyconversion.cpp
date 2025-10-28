#include <iostream>
using namespace std;

int usdtoinr(int amount){
	return amount*90;
}

int inrtousd(int amount){
	return amount/90;
}

int main(){
	int am,result;
	int ch;
do{
	
	cout<<"*******MONEY CONVERSION*********";
	cout<<"\n1)USD TO INR";
	cout<<"\n2)INR TO USD";
	
	cout<<"\nEnter your choice :";
	cin>>ch;

	switch(ch){
		
		case 1:	cout<<"Enter amount to convert from usd to rupees :";
	cin>>am;
	cout<<usdtoinr(am);
	break;
	
	case 2:	cout<<"Enter amount to convert from rupees to usd  :";
	cin>>am;
	cout<<inrtousd(am);
	break;
	}
	
	
}
while(ch!=0);
}
