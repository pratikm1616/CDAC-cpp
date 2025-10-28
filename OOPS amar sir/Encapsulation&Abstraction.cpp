#include<iostream>
using namespace std;

class Circle{
	private :
	float radius,area;	//instance member: available with every object of circle
	
	public :
		set_r(float r){	//r local member
			radius=r;	//local member setting instance member
			 area=3.14*r*r;
		}
		
		display_area(){
			cout<<"Area of circle = "<<area;
		}
	
}; 
int main(){
	float radius;	/local data member access only in main block
	cout<<"Enter radius :";
	cin>>radius;
	Circle c;
	c.set_r(radius);
	c.display_area();
	
}
