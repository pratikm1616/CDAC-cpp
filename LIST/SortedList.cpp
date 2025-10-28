#include<iostream>
#include<list>
using namespace std;

class Min{
	private :
	list<int> myList={11,2,66,44,980};
	
	public :
		
		display_List(){
			for (int value : myList){
		cout<<value<<" ";
			}
		}
		void sortList() {
        return myList.sort();
    }

	int FindMin(int i){
		
			int index=0;
			for (int value : myList) {
			if(value==i){
				return index;
			}
			index++;
		}
		return 0;
	}

};
int main(){
	int i;
		Min m;
	cout<<"\noriginal list :";
	m.display_List();
	
	cout<<"\nSorted list is: ";
	m.sortList();
	m.display_List();
	cout<<"\nEnter element to search";
	cin>>i;

	int index=m.FindMin(i);
	cout << "Element " << i << " found at index " << index << "." << endl;
}