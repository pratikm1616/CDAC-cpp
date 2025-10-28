/*2. Season Detector
Problem Definition:
Write a C++ program that prompts the user to enter a month and a day. The program should then determine and print the corresponding season based on the date.
Winter: December 21 to March 19
Spring: March 20 to June 20
Summer: June 21 to September 21
Autumn: September 22 to December 20
Sample Input:
Enter the month (1-12): 5
Enter the day (1-31): 24


Sample Output:
The season is Spring.
*/

#include<iostream>
using namespace std;

int main(){
	int month,date;
	
	cout<<"Enter the month (1-12): ";
	cin>>month;
	
	cout<<"Enter the date (1-31): ";
	cin>>date;
	
	if(month==12 && date>=21 || month==3 && date<=19 || month==1 || month==2){
		cout<<"The season is Winter.";
	}
	else if(month==3 && date>=20 || month==6 && date<=20 || month==5 || month==4){
		cout<<"The season is Spring.";
	}
	else if(month==6 && date>=21 || month==9 && date<=21 || month==7 || month==8){
		cout<<"The season is Summer.";
	}
	else{
		cout<<"The season is Autum.";
	}
}
