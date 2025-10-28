/*3. Astrological Sign Finder
Problem Definition:
Write a C++ program that asks the user for their birth day and month and then displays their astrological sign.
Sample Input:
Enter the day of birth: 15
Enter the month of birth (e.g., january, may, etc.): may


Sample Output:
Your Astrological sign is: Taurus
following date ranges to determine the sign:
Aries: March 21 – April 19
Taurus: April 20 – May 20
Gemini: May 21 – June 20
Cancer: June 21 – July 22
Leo: July 23 – August 22
Virgo: August 23 – September 22
Libra: September 23 – October 22
Scorpio: October 23 – November 21
Sagittarius: November 22 – December 21
Capricorn: December 22 – January 19
Aquarius: January 20 – February 18
Pisces: February 19 – March 20		*/

#include<iostream>
using namespace std;

int main(){
	int dob,month;
	
	cout<<"Enter the day of birth: ";
	cin>>dob;
	
	cout<<"Enter the month of birth (e.g., january, may, etc.): ";
	cin>>month;
	
		if(month==3 && dob>=21 || month==4 && dob<=19){
		cout<<"Your Astrological sign is: Aries";
	}
	else if(month==4 && dob>=20 || month==5 && dob<=20){
		cout<<"Your Astrological sign is: Taurus";
	}
	else if(month==5 && dob>=20 || month==6 && dob<=20){
		cout<<"Your Astrological sign is: Gemini";
	}
	else if(month==6 && dob>=20 || month==7 && dob<=22){
		cout<<"Your Astrological sign is: Cancer";
	}
	else if(month==7 && dob>=23 || month==8 && dob<=22){
		cout<<"Your Astrological sign is: Leo";
	}
	else if(month==8 && dob>=23 || month==9 && dob<=22){
		cout<<"Your Astrological sign is: Virgo";
	}
	else if(month==9 && dob>=23 || month==10 && dob<=22){
		cout<<"Your Astrological sign is: Libra";
	}
	else if(month==10 && dob>=23 || month==11 && dob<=21){
		cout<<"Your Astrological sign is: Scorpio";
	}
	else if(month==11 && dob>=22 || month==12 && dob<=21){
		cout<<"Your Astrological sign is: Sagittarius";
	}
	else if(month==12 && dob>=22 || month==1 && dob<=19){
		cout<<"Your Astrological sign is: Capricorn";
	}
	else if(month==1 && dob>=20 || month==2 && dob<=18){
		cout<<"Your Astrological sign is: Aquarius";
	}
	else
		cout<<"Your Astrological sign is: Pisces";
	
}

