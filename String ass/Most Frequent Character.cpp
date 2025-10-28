#include <iostream>

using namespace std;
int main()
{
     string lin;
     cout<<"Enter data:";
     getline(cin,lin);
     int array[26]={0};
     for(int i=0;lin[i]!='\0';i++){
         char c=lin[i];
         if(c>='A'&&c<='Z'){
             c=c+32;
         }
         if(c>='a'&&c<='z'){
             array[c-'a']++;
         }
     }
     int max_cnt=0;
     char most_Freq_Char = ' ';
     for(int i=0;i<26;i++){
         if(array[i]>max_cnt){
             max_cnt=array[i];
             most_Freq_Char = 'a' + i;
         }
     }
     if (most_Freq_Char != ' ')
        cout << "The most frequent character is '" << most_Freq_Char << "'." << endl;
    return 0;
}
