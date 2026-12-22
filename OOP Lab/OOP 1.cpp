/* 1.Given that an EMPLOYEE class contains following members: Data members: Employee 
Number, Employee Name, Basic, DA, IT, Net_Sal Memberfunctions : to read the data , to 
calculate Net_Sal and to print data members. Write a C++ program to read the data of N 
employees and compute Net_Sal of each Employee (DA=52% of Basic and Income Tax (IT) 
= 30% of the gross salary). */

#include <iostream> 
 #include <string>  
 using namespace std; 
  
 class EMPLOYEE{ 
    private:  
          int empNo; 
          string empName; 
         float basic, DA, IT, net_sal, gross; 
 public: 
void readData(){ 
        cout << "Enter Employee Number: "; 
        cin >> empNo; 
        cout << "Enter Employee Name: "; 
        cin >> empName; 
        cout << "Enter Basic Salary: "; 
        cin >> basic; 
    } 
    void calculate(){ 
        DA = 0.52 * basic; 
        gross = basic + DA; 
        IT = 0.30 * gross; 
        net_sal = gross - IT; 
    } 
    void printData(){ 
        cout << "\nEmployee Number: " << empNo; 
        cout << "\nEmployee Name: " << empName; 
        cout << "\nBasic Salary: " << basic; 
        cout << "\nDA: " << DA; 
        cout << "\nIncome Tax: " << IT; 
        cout << "\nNet Salary: " << net_sal << endl; 
    }  
 }; 
 int main(){ 
    int N; 
    cout << "Enter number of employees: "; 
    cin >> N; 
     EMPLOYEE emp[N]; 
    for(int i = 0; i < N; i++){ 
        cout << "\nEnter details for Employee " << i + 1 << endl; 
        emp[i].readData(); 
        emp[i].calculate(); 
    } 
    cout << "\n--- Employee Salary Details ---\n"; 
    for(int i = 0; i < N; i++){ 
        emp[i].printData(); 
        cout << "---------------------------\n"; 
    } 
    return 0; 
 }

/*
Enter number of employees: 2

Enter details for Employee 1
Enter Employee Number: 101
Enter Employee Name: Rajesh
Enter Basic Salary: 20000

Enter details for Employee 2
Enter Employee Number: 102
Enter Employee Name: Rahul
Enter Basic Salary: 30000

--- Employee Salary Details ---

Employee Number: 101
Employee Name: Rajesh
Basic Salary: 20000
DA: 10400
Income Tax: 9120
Net Salary: 21280
---------------------------

Employee Number: 102
Employee Name: Rahul
Basic Salary: 30000
DA: 15600
Income Tax: 13680
Net Salary: 31920
--------------------------- 
 */
