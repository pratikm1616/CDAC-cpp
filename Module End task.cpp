/*Section 1: Conditional Logic & Loops

Q1. Write a C++ program to find and print all prime numbers between 1 and 100.
 A prime number is a natural number greater than 1 that has no positive divisors other than 1 and itself.
 */
 
 #include<iostream>

 using namespace std;
 

 int main() {
    cout << "Prime numbers between 1 and 100 are:\n";
    
    for (int i = 2; i <= 100; i++) {
        bool isPrime = true;

    
        for (int j = 2; j*j <=i; j++) {
            if (i % j == 0) {
                isPrime = false;
                break; 
            }
        }

        if (isPrime) {
            cout << i << " ";
        }
    }
}
