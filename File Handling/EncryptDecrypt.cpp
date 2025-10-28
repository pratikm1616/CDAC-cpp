#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
	int ch;
	string uname;
	string data;
	string encrypted_data="",decrypted_data="";
    int key;//3digit
    do{
	
	
	cout<<"\n1)Create";
	cout<<"\n2)Read from file";
	cout<<"\n3)Exit";
	cout<<"\nEnter your choice: ";
	cin>>ch;
	
	switch(ch){
		case 1:
			cout<<"\nWhat is your name :";
			cin>>uname;
			 cin.ignore();
			 cout << "\nmessage :";
    			getline(cin, data);
    			
    cout<<"Enter secrate key:";
    cin>>key;
   for (int i = 0; i < data.size(); i++) {
        char c = data[i];
        encrypted_data += char(c ^ key);
    }
	cout<<"\nEncrypted text:"<<encrypted_data;	
		break;
		
		case 2:
				cout<<"\nEnter secrate key:";
    cin>>key;
  // Decryption
    for (int i = 0; i < encrypted_data.size(); i++) {
        char c = encrypted_data[i];
        decrypted_data += char(c ^ key);
    }
	cout<<"\nDecrypted text:"<<decrypted_data;
	break;
			
	}
}
while(ch!=3);
	
    
   

    
}


