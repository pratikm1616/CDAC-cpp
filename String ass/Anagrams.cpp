#include <iostream>
using namespace std;

int main(){
	string sen1,sen2;
	
	cout<<"Enter string 1 : ";
	getline(cin,sen1);
	int count1=0;
	cout<<"Enter string 2 : ";
	getline(cin,sen2);
	int count2=0;
	for(int i=0;sen1[i]!='\0';i++){
		count1++;
	}
	
	for(int i=0;sen2[i]!='\0';i++){
		count2++;
	}
	if(count1!=count2){
		cout<<"Given strings are not anagram";
	}
	for (int i = 0; i < count1 - 1; i++) {
        for (int j = i + 1; j < count1; j++) {
            if (sen1[i] > sen1[j]) {
                char temp = sen1[i];
                sen1[i] = sen1[j];
                sen1[j] = temp;
            }
        }
    }
    
    for(int i=0;i<count2 -1;i++){
    	for(int j=i+1;j<count1;j++){
    		if(sen2[i]>sen2[j]){
    			char temp=sen2[i];
    			 sen2[i] = sen2[j];
                sen2[j] = temp;
			}
    		
		}
	}
	 bool flag=true;
    for(int i=0;i<count1;i++){
        if(sen1[i]==sen2[i]){
            continue;
        }
        else{
            flag=false;
		break;
        }
    }
    if(flag){
        cout<<"string is anagrams";
    }
    else{
        cout<<"string is not anagrams";
    }
    
    return 0;
}

