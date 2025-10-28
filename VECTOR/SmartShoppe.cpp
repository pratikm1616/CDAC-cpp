#include<iostream>
#include<vector>
using namespace std;

class Shopping{
	private:
		vector<string> vec;
	public:
		
		bool search_item(string item){
			for(string i:vec){
				if(i==item){
					return true;
				}
			}
			return false;
		}
		void addItem(string item){
			//bool flag=false;
				if(search_item(item)==false)
			{
				vec.emplace_back(item);
		        cout<<"\n"<<item<<" added in list.";
			}
				else{
					cout<<"\nItem "<<item<<" is already present";
					
				}
			
		}
		
		deleteItem(string item){
			if(search_item(item)==false){
				cout<<"\nItem not present";
			
			}
			else
			{
				for(int i=0;i<vec.size();i++)
				{
				  if(vec[i]==item)
				  {
					vec.erase(vec.begin()+i);
					cout<<"\n"<<item<<" deleted from list";
				  }
			    }    
			}
		}
		
		  void display_list()
		{
		  if(!vec.empty())
		   {
		   	cout<<"\nLIST HAS\n";
		   	cout<<"---------------------------------";
				for(int i=0;i<vec.size();i++)
				{
					cout<<"\n"<<(i+1)<<". "<<vec[i]<<endl;
				  }
			    }    
			}


	
		
};
int main(){
	int ch;
	
	Shopping s;
	do{
		
	
	cout<<"\n1: Add an item";
	cout<<"\n2: Delete an item";
	cout<<"\n3: View shopping list";
	cout<<"\n0: Exit"; 
	cout<<"\nEnter choice";
	cin>>ch;
	
	switch(ch){
		case 1:{
	
			string item;
			cout<<"Enter item yo add :";
			cin>>item;
			s.addItem(item);
		break;	
		}
		case 2:	{
			
		
		string item;
		cout<<"Enter item to delete";
		cin>>item;
		s.deleteItem(item);
	break;
	}
	case 3:{
		s.display_list();
		break;
	}
	}
}
while(ch!=0);
}