// Distance Between Two Points: Calculate the distance between two points (x1,y1) and (x2,y2) in a 2D plane. 
//(Formula: D=sqrt((x2-x1)^2+(y2-y1)^2)) pow(),sqrt()

#include<iostream>
#include<cmath>
using namespace std;
int main(){
	int x1,x2,y1,y2;
	cout<<"enter x1,y1";
	cin>>x1>>y1;
	cout<<"enter x2,y2";
	cin>>x2>>y2;
	
	cout<<"Distance ="<<sqrt(pow((x2-x1),2)+pow((y2-y1),2));
}
