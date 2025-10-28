#include<iostream>

int main(){
	int marks;
	char opt;
	using namespace std;
do{
	
	cout<<"Enter marks :";
	cin>>marks;
	
	switch (marks/10){
		case 10:
		case 9:
		case 8:
			cout<<"Grade: A" << endl;
		break;
		
		case 7:
		case 6:
			cout<<"Grade: B" << endl;
		break;
		
		case 5:
			case 4:
			cout<<"Grade: C" << endl;
		break;
		
		default:
            cout << "Grade: NA" << endl;
	}
	printf("\n Do you want to continue : (y/n)");
	scanf(" %c",&opt);
}
while(opt=='y');
printf("THANKS");
	
	
}
