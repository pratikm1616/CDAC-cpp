#include<iostream>
using namespace std;

template<typename A>	//create template
A myAdd(A x,A y){		//define variable
	return(x+y);
}
int main(){
	cout<< myAdd<int>(5,10)<<endl;
	cout<< myAdd<float>(2.5,2.5)<<endl;
	cout<< myAdd<string>("Pratik"," Mohite")<<endl;
	return 0;
}