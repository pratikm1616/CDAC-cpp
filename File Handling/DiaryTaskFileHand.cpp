#include<iostream>
#include<fstream>
#include <chrono>
#include <ctime>
using namespace std;

int main(){
	string data,uname;
	int key;
	string encrypted_data="";
	cout<<"Enter user name: ";
	cin>>uname;
	 cout<<"Enter secrate key:";
    cin>>key;
	ofstream MyFile((uname+".txt").c_str(),ios::app);
	if(!MyFile.is_open()){
		cerr<<"Error : file diary does not exist ,user can create new empty file" <<uname<<".txt"<<endl;
	}
	else{
		   // Get the current time point
    auto now = chrono::system_clock::now();
    time_t now_time = chrono::system_clock::to_time_t(now);// Convert to time_t for use with ctime
    cout<<"File diary has been successfully opeaned. Type Quit to stop writing. Current date and time :"<<ctime(&now_time);
    time<<ctime(&now_time)<<endl;
    
	}
	while (true){
			 cin.ignore();
			 cout << "\n Enter entries in diary :";
    			getline(cin, data);
//    			 cout<<"Enter secrate key:";
//    cin>>key;
if(data=="QUITE"){
	cout<<"Entries in diary are saved successfully..."<<uname<<".txt"<<endl;
	break;
}
   for (int i = 0; i < data.size(); i++) {
        char c = data[i];
        encrypted_data += char(c ^ key);
    }
	cout<<"\nEncrypted text:"<<encrypted_data;
	
//		cout<<"\nEnter secrate key:";
//    cin>>key;
  // Decryption
//    for (int i = 0; i < encrypted_data.size(); i++) {
//        char c = encrypted_data[i];
//        decrypted_data += char(c ^ key);
//    }
//	cout<<"\nDecrypted text:"<<decrypted_data;
		
	}
		time.close();
		MyFile.close();
	
}
