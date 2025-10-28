#include<iostream>
#include<fstream>
#include <chrono>
#include <ctime>
using namespace std;

int main(){
	int key;
	string user_name,data;
	cout<<"Enter your name:";
	cin>>user_name;
	cout<<"Enter the key:";
	cin>>key;
	ofstream myFile(user_name+".txt",ios::app);
	if(!myFile.is_open()){
		cout<<"\nfile is not opened or file does not Exist";
		
	}
	else{
		cout<<"\nfile has been successfully opened and that new entries will be appended.";
		auto now = chrono::system_clock::now();
		time_t now_time = chrono::system_clock::to_time_t(now);
		cout << "Current date and time: " << ctime(&now_time);
		myFile<<ctime(&now_time)<<endl;
		cout<<"\nEnter your message. Type QUIT to stop"<<endl;
		cin.ignore();
		while(true){
			string encripted_data="";
			cout<<"\nEnter message:";
			getline(cin,data);
			if (data=="QUIT"){
				cout<<"Diary entry saved successfully!"<<endl;
				break;
			}
			for (char c:data){
				encripted_data+=char(c^key);
			}
			cout<<encripted_data;
			myFile<<encripted_data<<endl;
		}
	}
}
