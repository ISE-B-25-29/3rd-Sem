/*
8.Write a C++ program to create a class called MATRIX using a two dimensional array of 
integers. Implement the following operations by overloading the operator = = which checks 
the compatibility of two matrices to be added and subtracted. Perform the addition and 
subtraction by overloading the operators + and – respectively. Display the results by 
overloading the operator <<. 
If (m1= = m2) {  
m3 = m1 + m2; 
 m4 =m1 – m2;  
} 
 else display error
*/

#include <iostream> 
using namespace std; 
 
class MATRIX{ 
    int a[10][10], r, c; 
 
public: 
    void read() { 
        cout << "Enter rows and columns: "; 
        cin >> r >> c; 
 
        cout << "Enter matrix elements:\n"; 
        for(int i = 0; i < r; i++) 
            for(int j = 0; j < c; j++) 
                cin >> a[i][j]; 
    } 
 
    bool operator==(MATRIX m2){ 
        return (r == m2.r && c == m2.c); 
    } 
 
    MATRIX operator+(MATRIX m2){ 
        MATRIX temp; 
        temp.r = r; 
        temp.c = c; 
 
        for(int i = 0; i < r; i++) 
            for(int j = 0; j < c; j++) 
                temp.a[i][j] = a[i][j] + m2.a[i][j]; 
 
        return temp; 
    } 
 
    MATRIX operator-(MATRIX m2){ 
        MATRIX temp; 
        temp.r = r; 
        temp.c = c; 
 
        for(int i = 0; i < r; i++) 
            for(int j = 0; j < c; j++) 
                temp.a[i][j] = a[i][j] - m2.a[i][j]; 
 
        return temp; 
    } 
 
    friend ostream &operator<<(ostream &out, MATRIX m){ 
        for(int i = 0; i < m.r; i++) 
        { 
            for(int j = 0; j < m.c; j++) 
                out << m.a[i][j] << " "; 
            out << endl; 
        } 
        return out; 
    } 
}; 
 
int main() 
{ 
    MATRIX m1, m2, m3, m4; 
 
    cout << "Enter first matrix:\n"; 
    m1.read(); 
 
    cout << "Enter second matrix:\n"; 
    m2.read(); 
 
    if(m1 == m2) 
    { 
        m3 = m1 + m2; 
        m4 = m1 - m2; 
 
        cout << "\nAddition of matrices:\n"; 
        cout << m3; 
 
        cout << "\nSubtraction of matrices:\n"; 
        cout << m4; 
    } 
    else 
    { 
        cout << "Error: Matrices are not compatible\n"; 
    } 
 
    return 0; 
} 


/*
Enter first matrix:
Enter rows and columns: 2 2
Enter matrix elements:
1 2
3 4

Enter second matrix:
Enter rows and columns: 2 2
Enter matrix elements:
5 6
7 8

Addition of matrices:
6 8
10 12

Subtraction of matrices:
-4 -4
-4 -4

*/
