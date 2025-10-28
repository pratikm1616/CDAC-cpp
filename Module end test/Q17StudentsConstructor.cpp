//Q17. Create a class named Student with private members for name, roll number, and grade. Implement a default constructor,
// a parameterized constructor, and a display() method. In main(), create objects using both constructors and 
//display their details.

#include<iostream>
using namespace std;

class Students{
	private :
		string name;
		int roll;
		char grade;
		
	public:
		Students(){
			cout<<"\nDefault constructor";
			this->name="Pratik";
			this->roll=16;
			this->grade='A';
		}
		
		Students(string s_name,int roll_no,char s_grade){
			cout<<"\nParameterized Constructor";
			name=s_name;
			roll=roll_no;
			grade=s_grade;
		}
		
		void display(){
			cout<<"\nName :"<<name;
			cout<<"\nRoll numer :"<<roll;
			cout<<"\nGrade :"<<grade;
		}
};
int main(){
	Students s;
	s.display();
	Students s1("Rahul",20,'B');
	s1.display();
	
}