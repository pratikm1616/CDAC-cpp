#include<iostream>

using namespace std;

class A{
	protected:							//if we want to access from parent to child use protecetd 
	int valA,valB,valC;
	public:
		A(int a,int b,int c){
			valA=a;
			valB=b;
			valC=c;
		}
		int getvalA(){
			return valA;
		}
		int getvalB(){
			return valB;
		}
			int getvalC(){
			return valC;
		}
	
		A(){
			valA=0;
		}
};

class B: public A{
	string name;
	string gender;
	public :
		void display(){
		//	cout<<getvalA();			//print by calling function name ...if we use protected no need to call function
	//	cout<< valA;					//only call variable name
		cout<<"\n A :"<<getvalA();	
		cout<<"\n B :"<<getvalB();
		cout<<"\n C :"<<getvalC();
		
		cout<<"\n name :"<<name;
	
		}
		
		
		
		B(int x,int y,int z,string name,string gender):A(x,y,z){		//passing x,y,x to pareint fun A(int a,int b,int c)
			this->name=name;
		//	this->gender=g;
			
		}
};

int main(){
	B b(54,7,4,"Pratik","Male");
	b.getvalA();
	b.display();
}
