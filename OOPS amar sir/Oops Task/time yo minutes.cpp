#include<iostream>
using namespace std;
class Time{
	private :
		int hr;
		int min;
	public :
	Time(int h=0,int m=0){
		hr=h;
		min=m;
		
	}
	void display(){
		cout<<hr<<"hours"<<min<<"minutes";
	}
	friend Time add_time(Time &time1,Time &time2);
	
};
Time add_time(Time &time1,Time &time2){
	int totalmin=time1.min+time2.min;
	int total_hours=time1.hr+time2.hr+totalmin/60;
	totalmin=totalmin%60;
	return Time(total_hours,totalmin);
}


int main(){
	int h1,m1,h2,m2;
	cout<<"Enter first time(hr & min)";
	cin>>h1>>m1;
	cout<<"Enter second time(hr & min)";
	cin>>h2>>m2;
	
	
	Time t1(3,45);
	Time t2(2,30);
	Time result=add_time(t1,t2);
	cout<<"\nTime 1: ";
    t1.display();
    cout<<"\nTime 2: ";
    t2.display();
    cout<<"\nTotal Time: ";
    result.display();
    cout<<endl;
    return 0;
	
}
