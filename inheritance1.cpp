#include<iostream>
using namespace std;
class Parent{				//Parent class (base class)
	protected: 				//only share information with child
	int value;
	public :
	Parent (int x){
		value =x;
		cout<< "\n in parent const :"<<value;
	}
	void setvalue(int a){
		value =a;
	}
	
	int getvalue(){
		return value;
	}
};

// child class
class Child: public Parent{						//derived class
	string name;
	public :
	Child (string n){
		name =n;
		cout<< "\n in child const : " <<name;
	}
	void setname(string nam){
		name =nam;
	}
	
	string getname(){
		return name;
	}
	void myValue(){
		cout<< value;
	}
};
int main(){
	Parent p(10);
	Child c("Pratik");
	
//	cout<<p.value;
//	p.setvalue(10);
//	p.getvalue();
	
}
