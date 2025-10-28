//dimond problem
#include<iostream>
using namespace std;
//when object of derrived calss created 
//it will activate constructor of all parents
class A
{
public:
A()
{
	cout<<"\nA activated";
	}	

};
class B:virtual public A
{
public:
	B()
{
	cout<<"\nB activated";
	}	

		
};
class C:virtual public A
{
public:
C()
{
		cout<<"\nC activated";
	}

};
class D:public C,public B
{
public:
D()
{
		cout<<"\nD activated";
	}

};
int main() 
{
D object;
}

