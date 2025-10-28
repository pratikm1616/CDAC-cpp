
#include<iostream>
using namespace std;
int main(){
	for (int i=100;i<=400;i++){
		int num=i,digit=0;
		bool flag=true;
		for (int j=0;j<3;j++){
			digit=num%10;
			num=num/10;
			if(digit%2!=0)
				flag=false;
		}
		if (flag==true){
			cout<<i<<"  ";
		}
	}
}
