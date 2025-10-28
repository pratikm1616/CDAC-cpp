#include <iostream>
using namespace std;

int power(int n1,int p){
	if(p==1){
		return n1;
	}
	else{
		return n1*power(n1,p-1);
	}
}
int main(){
	cout<<power(2,3);
}
