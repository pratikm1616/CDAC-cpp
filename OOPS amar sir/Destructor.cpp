
		
		#include<iostream>
using namespace std;

class Car{
	
	private :
		int year;
		string car_name;
		
	public :
		Car(){
			cout<<"A placeholder car has been created";
			year=2025;
			car_name="Generic Unknown";
		}
		
		Car(int yr,string name){
			cout<<"\nA specific car has been created.";
			year=yr;
			car_name=name;
		}
		
		Car(Car &ref){
			cout<<"\n A car has been cloned";
			year=ref.year;
			car_name=ref.car_name;
		}
		
		void carDetails(){
			cout<<"\n"<<year<<" "<<car_name;
		}
		~Car(){										//~ is used as destructor
			cout<<"\nDestructor";
		}
		
	
};

int main(){
	int year;
	string name;
	Car c;
	c.carDetails();
	Car c2(2024,"Toyota Camry");
	c2.carDetails();
	Car c3(c2);
	c3.carDetails();
	
}
