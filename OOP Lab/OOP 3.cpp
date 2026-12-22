/*
3.Write a C++ program to create a class called COMPLEX and implement the following 
overloading functions ADD that return a COMPLEX number. 1. ADD (a,s2) – where a in an 
integer (real part) and s2 is a complex number. 2. ADD (s1,s2) – where s1 and s2 are complex 
numbers.
*/

#include <iostream> 
using namespace std; 
 
class COMPLEX 
{ 
private: 
    int real, imag; 
 
public: 
    void read() 
    { 
        cout << "Enter real and imaginary part: "; 
        cin >> real >> imag; 
    } 
 
    void display() 
    { 
        cout << real << " + " << imag << "i"; 
    } 
 
    COMPLEX ADD(int a, COMPLEX s2) 
    { 
        COMPLEX temp; 
        temp.real = a + s2.real; 
        temp.imag = s2.imag; 
        return temp; 
    } 
 
    COMPLEX ADD(COMPLEX s1, COMPLEX s2) 
    { 
        COMPLEX temp; 
        temp.real = s1.real + s2.real; 
        temp.imag = s1.imag + s2.imag; 
        return temp; 
    } 
}; 
 
int main() 
{ 
    COMPLEX s1, s2, result; 
    int a; 
 
    cout << "Enter first complex number:\n"; 
    s1.read(); 
 
    cout << "Enter second complex number:\n"; 
    s2.read(); 
 
    cout << "Enter integer value: "; 
    cin >> a; 
 
    result = result.ADD(a, s2); 
 
    cout << "\nResult of ADD(a, s2) = "; 
    result.display(); 
 
    result = result.ADD(s1, s2); 
 
    cout << "\nResult of ADD(s1, s2) = "; 
    result.display(); 
 
    return 0; 
}

/*
Enter first complex number:
Enter real and imaginary part: 5 3

Enter second complex number:
Enter real and imaginary part: 4 2

Enter integer value: 10

Result of ADD(a, s2) = 14 + 2i
Result of ADD(s1, s2) = 9 + 5i
*/
