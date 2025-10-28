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
            cout<<"\nDistance 1 :"<<feet<<" ,"<<inches;
            cout<<"\nDistance 2 :"<<feet<<" ,"<<inches;
            
        }
        friend bool operator==(Distance d1,Distance d2);
    
};
bool operator==(Distance d1,Distance d2){
    if ((d1.feet*12+d1.inches)==(d2.feet*12+d2.inches)){
        return true;
    }
    else
    return false;

}
int main(){
    Distance d1,d2;
    d1.measure(1,12);
    d2.measure(1,12);
    d1.display();
    d2.display();
    if(d1==d2){
        cout<<"\nboth equal";
    }
    else
    cout<<"\nnot equal";
    
}