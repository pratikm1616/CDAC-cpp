#include<iostream>
using namespace std;

int share(int bid[],int size){
	int max=0,index=0;
	for(int i=0;i<size;i++){	//buy
			if(bid[i]>max){
			max=bid[i];
			index=i;
			}
		
	}
	//.
	cout<<"The winner is User " << index<<" with a bid of "<<max;

}

int main(){
	
	int bid[]={100,500,200,250,900};
	share(bid,5);
}
