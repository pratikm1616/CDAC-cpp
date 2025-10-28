#include<iostream>
using namespace std;
class A
{
public:
void my()
{
	cout<<"\nFrom A: hi i m my_A";
	}	
};
class B
{
public:
void my()
{
	cout<<"\nFrom B: hi i m my_B";
	}	
};
class C:public A,public B
{
public:
void my_C()
{
	cout<<"\nFrom C: hi i m my_C";
	}
	void my()//override my
	{
		B::my();//decide whos my is needed or to be used
		}	
};
int main() 
{
C objc;
objc.my();
objc.my_C();

}

