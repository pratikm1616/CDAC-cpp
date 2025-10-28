#include<iostream>
using namespace std;
class Parent//class that has one or more virtual method is called abstarct class
//one can not create its object as not solid class
{
	public:
		void language()
		{
			cout<<"\nParent:Mother's laguage";
		}
		virtual void eat()=0;
		
		virtual void education()=0;//pure virtual function :one must override this
};
class Child1:public Parent
{
	public:
		void eat()//override: when child rewrites parent method it will reject parents method
		//over the time to adapt changes it is done:override
		{
		 cout<<"\nChild:Pizza,wada paw";
		}
		void education() 
		{
			cout<<"\nEducation done till Masters....";
		}
};

int main() 
{
//Parent p;
//p.language();
//p.eat();
Child1 c;
c.language();
c.eat();
c.education();

}

