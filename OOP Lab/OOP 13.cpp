/*
 
13.Write a function which throws a division by zero exception and catch it in catch block. Write 
a C++program to demonstrate usage of try, catch and throw to handle exception. 
 
#include <iostream> 
using namespace std; 
 
float divide(int a, int b){ 
    if(b == 0) 
        throw b;   // throw exception

  */

#include <iostream> 
using namespace std; 
 
float divide(int a, int b){ 
    if(b == 0) 
        throw b;   // throw exception 
    return (float)a / b; 
} 
 
int main(){ 
    int x, y; 
    float result; 
 
    cout << "Enter two numbers: "; 
    cin >> x >> y; 
 
    try{ 
        result = divide(x, y); 
        cout << "Result = " << result << endl; 
    } 
    catch(int){ 
        cout << "Error: Division by zero is not allowed!" << endl; 
    } 
return 0; 
} 


/*
Enter two numbers: 20 5
Result = 4

Enter two numbers: 10 0
Error: Division by zero is not allowed!
*/
