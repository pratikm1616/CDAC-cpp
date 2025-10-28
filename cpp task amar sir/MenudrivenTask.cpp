#include <iostream>
using namespace std;

int main(){
	int ch;
	int quantity;
	float tea=10,coffee=15,bunmaska=15;
	float amount;
	do{
		
	cout<<"\n==============================";
	cout<<"\n chaiwala.com ";
	cout<<"\n1) Tea";
	cout<<"\n2) Coffee";
	cout<<"\n3) Bunmaska";
	cout<<"\n0) Exit";
	cout<<"\n==============================";
	cout<<"\nEnter your choice :";
	cin>>ch;
	

	switch(ch){
		case 1:
			cout<<"\nYou want to order tea";
			cout<<"\n==============================";
			cout<<"\nHow many quantity :";
			cin>>quantity;
				cout<<"Amount per tea="<<tea;	
				amount=tea*quantity;
				cout<<"\nTotal Amount of "<<quantity<<" tea = "<<amount;
			
			break;
		case 2:
			cout<<"\nYou want to order Coffee";
			cout<<"\nHow many quantity :";
			cin>>quantity;
				cout<<"Amount per Coffee="<<coffee;	
				amount=coffee*quantity;
				cout<<"\nTotal Amount of "<<quantity<<" coffee = "<<amount;
			break;
		case 3:
			cout<<"\nYou want to order Bunmaska";
			cout<<"\nHow many quantity :";
			cin>>quantity;
				cout<<"Amount per Bunmaska="<<bunmaska;	
				amount=bunmaska*quantity;
				cout<<"\nTotal Amount of "<<quantity<<" bunmaska = "<<amount;
			break;
		case 0:
			cout<<"Thank u visit again.....";
			break;
	}
	cout<<"Do you waant to continue :(1/yes 0/no) :";
	cin>>ch;
}
while(ch!=0);
	
}
