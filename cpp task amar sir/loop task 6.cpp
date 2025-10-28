#include<iostream>
using namespace std;

int main() {
    int num, count = 0;
    cout << "Enter an integer: ";
    cin >> num;

//    if (num < 0) {          // convert negative to positive
//        num = -num;
//    }
//
//    if (num == 0) {         // special case for 0
//        count = 1;
//    } else {                // count digits by dividing by 10
        for (int n = num; n != 0; n = n / 10) {
            count++;
        }
    

    cout << "Number of digits = " << count << endl;
    
}

