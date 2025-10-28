#include<iostream>
using namespace std;
class Distance{
    private:
    float feet,inches,i;

    public:
        float measure(float feet,float inches){
            this->feet=feet;
            this->inches=inches;
             i=feet*12;
        }
        void display(){
            cout<<"Feet :"<<feet;
            cout<<"\n feet to inches ="<<i;
            if(i==inches){
                cout<<"\ntrue";
            }
            else
            cout<<"\nfalse";
        }
    
};
int main(){
    Distance d;
    d.measure(1,12);
    d.display();
    
}