#include<iostream>
#include<vector>
#include<map>
using namespace std;

int sum_it(int no){
	int sum=0;
	while(no>0){
		int digit=no%10;
		no=no/10;
		sum+=digit;
	}
	return sum;
}

 
 int with_in_9(int number)
 {
 	while(number>9)
 		number=sum_it(number);
 	return number;
 }
 
 string i_am(int numerology_number){
 	vector<string> v={" ","The Leader","The Peacemaker","The Communicator", "The Builder","The Adventurer",
	 "The Caregiver","The Seeker","The Powerhouse"," The Humanitarian"};
	 	return v[numerology_number];
	  }
	
string Map_of_attribute(int numerology_number){
	 map<int, string> numerologyMap; 
	 numerologyMap[1] = "Positive: Independent, Ambitious, Pioneer | Negative: Self-centered, Domineering, Aggressive"; 
	 numerologyMap[2] = "Positive: Cooperative, Diplomatic, Harmonious | Negative: Shy, Dependent, Indecisive"; 
	 numerologyMap[3] = "Positive: Creative, Expressive, Social | Negative: Scattered, Superficial, Unfocused"; 
	 numerologyMap[4] = "Positive: Disciplined, Hard-working, Practical | Negative: Rigid, Dogmatic, Lacking imagination"; 
	 numerologyMap[5] = "Positive: Adaptable, Resourceful, Free-spirited | Negative: Restless, Impulsive, Irresponsible";
	 numerologyMap[6] = "Positive: Nurturing, Loving, Responsible | Negative: Self-righteous, Controlling, Worried";
	 numerologyMap[7] = "Positive: Analytical, Intuitive, Spiritual | Negative: Aloof, Secretive, Pessimistic";
	 numerologyMap[8] = "Positive: Authoritative, Ambitious, Visionary | Negative: Materialistic, Controlling, Domineering";
	 numerologyMap[9] = "Positive: Compassionate, Idealistic, Selfless | Negative: Possessive, Defensive, Emotional"; 
		return numerologyMap[numerology_number];
}

int main(){
	string dob;
	string name;
//	int numerology_number;
	cout<<"\nEnter Your name :";
	cin>>name;
	cout<<"\nEnter dob in DD-MM-YYYY :";
	cin>>dob;
	int sum=0;
	for(char c: dob){
		if(c!='-')
			sum+=c -'0';
	}
	
	int numerology=with_in_9(sum);
	cout<<"\nYour numerology number is ="<<numerology<<"\n Type : "<<i_am(numerology)<<"\nYour Positive & negative :"<<Map_of_attribute(numerology);
	
}