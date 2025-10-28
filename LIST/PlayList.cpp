#include<iostream>
#include<list>
using namespace std;

class Playlist{
	private:
		list<string> myList={ "Song A", "Song B", "Song C", "Song D", "Song E"};
	public:
		
		void CurrentPlaylist(){
			for(string value : myList){
				cout<<value<<" ";
			}
		}
		
		void clock(int r){
			string temp=myList.front();
			for(int i=0;i<r;i++){
				string last=myList.back();
				myList.pop_back();
				myList.push_front(last);
			}
		}
		
		void anticlock(int a){
			
			for(int i=0;i<a;i++){
				string front=myList.front();
				myList.pop_front();
				myList.push_back(front);
			}
		}
		
		
		
		

	
		
};
int main(){
	int ch,opt,rotate;

	Playlist p;
	do{
		
	
	cout<<"\n1: Current Playlist";
	cout<<"\n2: 1)Clockwise/2)AntiClockwise";
	
	
	cout<<"\n0: Exit"; 
	cout<<"\nEnter choice";
	cin>>ch;
	
	switch(ch){
		case 1:{
	
			int index;
			cout<<"\nCurrent Playlist :";
			p.CurrentPlaylist();
			
		break;	
		}
		case 2:
			cout << "Enter rotation direction (1: Clockwise, 2: Anti-clockwise): ";
                cin >> opt;

                cout << "Enter number of rotations: ";
                cin >> rotate;
			if(opt==1){
				p.clock(rotate);
				p.CurrentPlaylist();
			}
			else if(opt==2){
				p.anticlock(rotate);
				p.CurrentPlaylist();
			}
	
	}
}
while(ch!=0);
}