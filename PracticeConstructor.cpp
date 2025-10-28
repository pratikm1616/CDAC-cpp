#include<iostream>
using namespace std;

class PracticeConstructor{
	int a=10;
	int b=30;
	int sum;
	public: 
	PracticeConstructor(){
//		cout<<"Enter no a :";
//		cin>>a;
//		
//		cout<<"Enter no b :";
//		cin>>b;
//		
//		sum=a+b;
//		cout<<"sum :"<<sum<<endl; 
	cout<<"in default constructor :";
	cout<<"value of a:"<<a<<endl;
	cout<<"value of b:"<<b<<endl;
}
	
//	PracticeConstructor(int x,int y){
//		int sub=x-y;
//		cout<<"sub :"<<sub;
//	}
	
	PracticeConstructor(int num1,int num2){
	    this->a=num1;
		this->b=num2;
		cout<<"\n num 1 value :"<<a;
		cout<<"\nnum 2 value :"<<b;
		
		
	}
};

int main(){
	PracticeConstructor p;
//	PracticeConstructor(10,5);
	PracticeConstructor(1,2);

}
