#include<iostream>
using namespace std;
class Book{
	
	private :
		string btitle,bauthor;
		static int bid;
		int bookid;
	public :	
		void addBook(string name,string author){
			bookid=++bid;
			btitle=name;
			bauthor=author;
			
			cout<<"Your book is successfully added......Your book id is :"<<bid;
		}
		
		void display(){
			cout<<"\nBook ID: "<<bookid<<","<<"Title :"<<btitle<<","<<"Author :"<<bauthor;
		}
		
		searchBook(int id){
			bid=id;
		
		}
		
	int	get_book_id(){
			return bookid;
		}
	
};
int Book::bid=100;
int main(){
	string aname,title;
	int books=0;
	Book b[100];
	int ch,id,n;
	do{
	
	cout<<"\n*********************************************************";
	cout<<"\n1)Add Book";
	cout<<"\n2)Display All Books";
	cout<<"\n3)Search for a Book";
	cout<<"\n4)Exit";
	cout<<"\n*********************************************************";
	cout<<"\nSelect Option"<<endl;
	cin>>ch;
	bool flag=false;
	
	switch(ch){
		case 1:
			cin.ignore();
			
			cout<<"\nEnter book title :";
			getline(cin,title);
			
			cout<<"\nEnter Author :";
			getline(cin,aname);
			b[books].addBook(title,aname);
			books++;
		
			break;
			
		case 2:
			for(int i=0;i<books;i++){
				b[i].display();
				
			}
			break;
		
		case 3:
			cout<<"Enter Book id to search :";
			cin>>id;
			for(int i=0;i<books;i++){
				if(id==b[i].get_book_id()){
					flag=true;
					b[i].display();
				}
				
				
				
			}
			if(flag==false){
					cout<<"\nBook not found";
				}
			break;
		default :
			cout<<"Enter Valid option :";
			
			
	}
}while(ch!=4);
cout<<"Exiting";
}
