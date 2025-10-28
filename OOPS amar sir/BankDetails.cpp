#include<iostream>
using namespace std;
class Account
{
  private:
	string name,gender;
	float amount;
	int acc_no;
	static int bank_acc_no;		//1)static variable
  public:

	void openAccount(string c_name,string c_gender,float c_amount){
		name=c_name;
		gender=c_gender;
		amount=c_amount;
		acc_no=++bank_acc_no;
		cout<<"Your account is generated...........Your account no. is : "<<acc_no;
	}
	
	
	//getter
	void display_accDetails()
		{
			cout<<"\nC_Account no : "<<acc_no<<"\nC_name : "<<name<<"\nC_gender : "<<gender<<"\nC_Amount : "<<amount<<endl;
		}
		
		void deposit(float a){
			cout<<"\n*********************DEPOSIT*************************";
			cout<<"\n";
			if(a>0){
				amount=amount+a;
				cout<<"\n Deposit done of :"<<a<<"\nAmount after deposit :"<<amount;
				cout<<"\n";
			}
			else{
				cout<<"\nERROR deposit more amount";
			}
		}
		void check_balance()
	{
		cout<<"\nAccount Number:"<<acc_no;
		cout<<"\nAccount Holder:"<<name;
		cout<<"\nAccount Balance:"<<amount;
	}

		
		void Withdraw(float withdraw){
			if(withdraw>0){
			cout<<"\n******************WITHDRAW*************************";
			cout<<"\n";
					amount=amount-withdraw;
				cout<<"\nAmount withdraw successfully : "<<withdraw;
				cout<<"\n Amount after Withdraw : "<<amount;
				cout<<"\n";
			}
			else{
				cout<<"\nEnter amount greater than 0";
			}
		
		}
		
		int get_acc_no(){
			return acc_no;
		}
};
//for static members it is must to show it outside class
int Account::bank_acc_no=250035700;//init to some number		2) assign value outside of class
	
int main() 
{
	int ch;
	int accounts=0;
	string c_name,c_gender;
	float amt;
	int acc_no;
	bool flag=false;
	Account a[100];	
	do{
	cout<<"\n*********************************************************";
	cout<<"\n1)Create account";
	cout<<"\n2)Deposit";
	cout<<"\n3)Withdraw";
	cout<<"\n4)Check Balance";
	cout<<"\n*********************************************************";
	cout<<"\nSelect Option"<<endl;
	cin>>ch;
	switch(ch){
		case 1:
			cout<<"\nEnter Name,Gender,Amount"<<endl;
			cin>>c_name>>c_gender>>amt;
			do{
				cout<<"Enter amount to open account :";
			cin>>amt;
			}
			while(amt<5000);
				a[accounts].openAccount(c_name,c_gender,amt);
			accounts++;
	
			
			
			break;
			
		case 2:
			cout<<"\nEnter Account Number :";
			cin>>acc_no;
			for(int i=0;i<accounts;i++){
				if(acc_no==a[i].get_acc_no()){
					flag=true;
					a[i].check_balance();
					cout<<"\nEnter amount to deposite :";
					cin>>amt;
					a[i].deposit(amt);
				}
			}
			if(flag==false)
					cout<<endl<<acc_no<<" Not found....";
			
			break;
			
		case 3:
				cout<<"\nEnter Account Number :";
			cin>>acc_no;
			for(int i=0;i<accounts;i++){
				if(acc_no==a[i].get_acc_no()){
					flag=true;
					a[i].check_balance();
					cout<<"\nEnter amount to withdraw :";
					cin>>amt;
					a[i].Withdraw(amt);
				}
			}
			if(flag==false)
					cout<<endl<<acc_no<<" Not found....";
			
			break;
		case 4:
			cout<<"\nEnter Account Number :";
			cin>>acc_no;
			for(int i=0;i<accounts;i++){
				if(acc_no==a[i].get_acc_no()){
					flag=true;
					a[i].check_balance();
//					cout<<"\nEnter amount to withdraw :";
//					cin>>amt;
//					a[i].Withdraw(amt);
				}
			}
			if(flag==false)
					cout<<endl<<acc_no<<" Not found....";
			
			break;	
			
			break;
			
			
		case 0:
			cout<<"Exiting...";
			break;
			
		default:
			cout<<"Wrong choice";
			
	}
	}
	while (ch!=0);

	
	
	
	
	
	
	
	
	
	
	
}
//	Account a1,a2;
// a1.openAccount ("amar","male",50000);
// a1.display_accDetails();
// a1.Withdraw(5000);
// a1.deposit(5000);
// a1.openAccount ("Pratik","male",40000);
// a1.display_accDetails();
 //a1.Withdraw(5000);
 //a1.deposit(5000);
// Account a2("amarita","female");
// Account a3("amaara","female");
//Student::display_total_rolls();
 


