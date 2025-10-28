//Problem Statement: Given a string s containing just the characters (, ), {, }, [ and ], determine if the input
// string is valid. An input string is valid if:
//Open brackets must be closed by the same type of brackets.
//Open brackets must be closed in the correct order.
//Every close bracket has a corresponding open bracket of the same type.
//Input: s = "()[]{}" Output: true
//Sample Input: s = "(]" Sample Output: false


#include<iostream>
using namespace std;

void bracket(string line){
	int countA,countB,countC;
	
	for(int i=0;i<line[i]!='\0';i++){
		if(line[i]=='('){
			countA++;
		}
	else if(line[i]==')'){
			countA--;
		}
			if(line[i]=='{ '){
			countB++;
		}
	else if(line[i]=='}'){
			countB--;
		}
			if(line[i]=='['){
			countC++;
		}
	else if(line[i]==']'){
			countC--;
		}
//	else if(countA==0 && countB==0 && countC==0){
//			cout<<"true";
//		}
//		else{
//			cout<<"false";
//		}
		
		
	
}
	 if(countA==0 && countB==0 && countC==0){
			cout<<"true";
		}
		else{
			cout<<"false";
		}
}
int main(){
	string line;
	cout<<"s =";
	getline(cin,line);
	bracket(line);
	
}

