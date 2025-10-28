#include<iostream>
using namespace std;

/*
It is a way of recoding conventional operators(+- * /) for user-defined data types(struct,class,enum)

1.use friend function 
2.use member function

syntax operator(symbol)
var3=var1+var2//Operation on two causes a return of the exact type. 
var1=var1+var2//Operation on two gets stored in the first pass data. 
*/
class Time
{
 private:
 int hh,mm,ss;	
 public:
 	void set_data(int hh,int mm,int ss)
 	{
 		this->hh=hh;
 		this->mm=mm;
 		this->ss=ss;
	 }
	 void display_data()
 	{
 		cout<<"\n"<<hh<<" "<<mm<<" "<<ss;
	 }
	 friend Time operator+(Time n1,Time n2);
	 //friend void operator-(Time &n1,Time &n2);
};

Time operator+(Time n1,Time n2)
	 {
	 	Time temp;
	 	temp.ss=n1.ss+n2.ss;
	 	temp.mm=temp.ss/60;
	 	temp.ss=temp.ss%60;
	 	
	 	temp.mm+=n1.mm+n2.mm;
	 	temp.hh=temp.mm/60;
	 	temp.mm=temp.mm%60;
	 	
	 	temp.hh+=n1.hh+n2.hh;
	 	
	 	return temp;
	 }
//void operator+(Time &n1,Time &n2,Time &n2)
//	 {
//	
//	 	n1.real-=n2.real;//n1.real=n1.real-n2.real
//	 	n1.imaginary-=n2.imaginary;
//	 }

int main() 
{
Time n1,n2,n3,n4;
n1.set_data(3,43,52);
n1.display_data();
n2.set_data(2,54,55);
n2.display_data();

n3=n1+n2;//  operator+(n1,n2);
n3.display_data();
cout<<"\n------------";
//n4.display_data();	
//n1-n2;
//n1.display_data();
}

