#include<iostream>
using namespace std;
class Box{
	private :
	float length,breadth,height;	
public :	
	Box(){
		length=0;
		breadth=0;
		height=0;
		
	}	
	Box(float l,float b,float h){
		length=l;
		breadth=b;
		height=h;
	}
	Box(float l){
		length=l;
		breadth=l;
		height=l;
	}
	int display(){
		cout<<"\nlength :"<<length <<","<<"breadth :"<<breadth<<","<<"height :"<<height;
		
}
	void volume(){
		cout<<"\nVolume ="<<length*breadth*height;
	}
	~Box(){
		cout<<"\nBox object is being destroyed.";	
	}

};

int main(){
	Box b;
	b.display();
	b.volume();
	Box b2(10,5,2);
	b2.display();
	b2.volume();
	Box b3(5);
	b3.display();
	b3.volume();
}
