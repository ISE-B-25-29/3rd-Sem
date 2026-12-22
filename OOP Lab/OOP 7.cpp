/*
 
7.Write a C++ program to create a class called DATE. Accept two valid dates in the form 
dd/mm/yy. Implement the following operations by overloading the operations + and -. After 
every operation display the results by overloading the operator<=d2 and no_of_days is an 
integer. d2 = d1 + no_of_days; where d1 is a DATE object and no_of_days is an integer.
*/

 
#include <iostream> 
using namespace std; 
 
class DATE{ 
    int d, m, y; 
 
public: 
    void read(){ 
        cout << "Enter date (dd mm yy): "; 
        cin >> d >> m >> y; 
    } 
 
    int toDays() const{ 
        return y*365 + m*30 + d; 
    } 
 
    void fromDays(int days){ 
        y = days / 365; 
        days = days % 365; 
        m = days / 30; 
        d = days % 30; 
 
        if(d == 0) d = 1; 
        if(m == 0) m = 1; 
    } 
 
    int operator-(DATE d2) 
    { 
        return this->toDays() - d2.toDays(); 
    } 
 
    DATE operator+(int days) 
    { 
        DATE temp; 
        int total = this->toDays() + days; 
        temp.fromDays(total); 
        return temp; 
    } 
 
    friend ostream& operator<<(ostream &out, DATE d) 
    { 
        out << d.d << "/" << d.m << "/" << d.y; 
        return out; 
    } 
}; 
 
int main() 
{ 
    DATE d1, d2; 
    int no_of_days; 
 
    cout << "Enter first date:\n"; 
    d1.read(); 
 
    cout << "Enter second date:\n"; 
    d2.read(); 
 
    no_of_days = d1 - d2; 
 
    cout << "\nDifference in days = " << no_of_days << endl; 
 
    d2 = d1 + no_of_days; 
 
    cout << "New date after adding days = " << d2 << endl; 
 
    return 0; 
}


/*
Enter first date:
Enter date (dd mm yy): 15 6 2025

Enter second date:
Enter date (dd mm yy): 10 5 2025

Difference in days = 35
New date after adding days = 16/7/2025
*/
