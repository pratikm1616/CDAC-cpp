//Q19. Create a Car class with members for make, model, and year. Implement a parameterized constructor and a destructor that prints
// a message indicating which car object is being destroyed.
#include<iostream>
using namespace std;

class Car{
	private :
		string make;
		string model;
		int year;
		
	public :
		Car(string company,string mode,int yr){
			make=company;
			model=mode;
			year=yr;
		}
		void display(){
			cout<<"\nCompany of car :"<<make;
			cout<<"\nModel of car :"<<model;
			cout<<"\nmanf year of car :"<<year;
		}
		~Car(){
			cout<<"\car object is being destroyed";
		}
};

int main(){
	
	Car c("Toyata","Lc300",2025);
	c.display();
}