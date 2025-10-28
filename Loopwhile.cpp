#include<iostream>
using namespace std;
int main(){
	//decrement
//	int a=10;
//	int i;
//	while (a>=1){
//		cout<< a--; 
//}

//increment
//int a=1;
//
//while(a<=10){
//	cout<< a++;
//}

int a=0;
while(1){
	a++;
	if(a==3 || a==5||a==7)
		continue;//continue means it will jump at the start of loop
	else
		cout<<a;
//	a++;
	

	if(a>=10)
	break;//it will go outside the loop
}
		
	}

