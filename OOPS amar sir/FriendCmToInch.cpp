#include<iostream>
using namespace std; 

class Inches;//forward declaration which tells compiler that is another class
class Cm
{
	private:
		float cm=10;
		//float inch;
	public:
		A()
		{
			cm;
		//	 inch=cm+(10/2.5);
			
		}
		friend void Cminches(Cm obja,Inches objb);
};
class Inches
{
	private:
		float inch=5;
		public:
		B()
		{
			inch;
		}
		friend void Cminches(Cm obja,Inches objb);
};

void Cminches(Cm obja,Inches objb)
{
	cout<<"\nFrom Cm we have :"<<obja.cm;
	cout<<"\nCm to inch ="<<obja.cm+(10/2.5);
	cout<<"\nFrom Inches we have :"<<objb.inch;
	cout<<"\ninch to Cm ="<<objb.inch*2.5+10;
	
}
int main() 
{
	Cm obj_a;
	Inches obj_b;
	Cminches(obj_a,obj_b);

	
}

