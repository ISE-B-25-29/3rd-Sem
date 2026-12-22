/*
9.Write a C++ program to create a class called OCTAL which has the characteristics of an 
octal number. Implement the following operations by writing an appropriate constructor and 
an overloaded operator +. 1. OCTAL h = x; where x is an integer. 
 2. Int y = h + k; where h is an OCTAL object and k is an integer. Display the OCTAL result by 
overloading the operator <<.Also display the value of h and Y. 
*/

#include <iostream> 
using namespace std; 
 
class OCTAL{ 
    int oct; 
 
public: 
    OCTAL() { 
   oct = 0; } 
 
    // Constructor to convert integer to octal 
    OCTAL(int x){ 
        int i = 1, rem; 
        oct = 0; 
 
        while(x != 0){ 
            rem = x % 8; 
            oct = oct + rem * i; 
            x = x / 8; 
            i = i * 10; 
        } 
    } 
 
    // Overloading + operator 
    int operator+(int k){ 
        int dec = 0, base = 1, temp = oct, rem; 
 
        while(temp > 0){ 
            rem = temp % 10; 
            dec = dec + rem * base; 
            base = base * 8; 
            temp = temp / 10; 
        } 
 
        return dec + k; 
    } 
 
    // Overloading << operator 
    friend ostream &operator<<(ostream &out, OCTAL h){ 
        out << h.oct; 
        return out; 
    } 
}; 
 
int main(){ 
    int x, k, y; 
    OCTAL h; 
 
    cout << "Enter integer value: "; 
    cin >> x; 
 
    h = x;     // integer to octal conversion 
 
    cout << "Enter integer to add: "; 
    cin >> k; 
 
    y = h + k; 
 
    cout << "\nOctal value of h = " << h << endl; 
    cout << "Value of y = " << y << endl; 
 
    return 0; 
}


/*
Enter integer value: 25
Enter integer to add: 10

Octal value of h = 31
Value of y = 35
*/
