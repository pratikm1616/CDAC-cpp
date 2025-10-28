#include<iostream>
using namespace std;

class Vehical{
	protected :
		string make;
		string model;
	public :	
	
Vehical(string make,string model ){
		this->make=make;
		this->model=model;
	}
	void display_info(){
		cout<<"\nCompany of car : "<<make;
		
		cout<<"\nModel of car : "<<model;
	}
};

class Car:public Vehical{
	protected:
		int doors;
		
	public:
		Car(string make,string model,int d): Vehical(make,model)
		{
			doors=d;
			
		}
		void display_info(){
		Vehical::display_info();
		cout<<"\nno of doors : "<<doors;	
		
	}
		
		
};
class ElectricCar :public Car{
	private:
		int battery_capacity;
		
	public:
		ElectricCar(string make,string model,int d,int b):Car( make, model, d)
		{
			battery_capacity=b;
			
		}
		void display_info(){
			Car::display_info();
		cout<<"\nbattery capacity : "<<battery_capacity;	
		
	}
		
		
};
int main(){
	 string make = "Tesla";
    string model = "Model S";

	ElectricCar ec(make,model,4,100);
	 cout << "Displaying information for my Electric Car :" << endl;

    ec.display_info();
    return 0;

}















