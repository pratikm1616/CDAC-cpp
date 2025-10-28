#include<iostream>
using namespace std;

int main(){
	enum Coffeesize{regular=100,
	tall=200,
	tower=300
	};
Coffeesize price;
int r=regular,t=tall,tw=tower;
int coffee=30,milk=50;
cout<<"Regular coffee ="<<(milk+coffee)*r/100;
cout<<"\nTall coffee ="<<(milk+coffee)*t/100;
cout<<"\nTower coffee ="<<(milk+coffee)*tw/100;
}