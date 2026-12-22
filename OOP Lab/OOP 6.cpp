/*
6.Write a C++ program to create a class called STACK using an array of integers. Implement the following operations by overloading the operators + and -.
1. s1 = s1 + element; where s1 is an object of the class STACK and element is an integer to be pushed on the top of the stack. 
2. s1 = s1 - ; where s1 is an object of the class STACK – operator pops the element. 
Handle the STACK empty and STACK full conditions. Also display the contents of the stack after each operation, by overloading the operator<<. 
*/

#include <iostream> 
using namespace std; 
 
class STACK{ 
    int st[10]; 
    int top; 
 
public: 
    STACK(){ 
        top = -1; 
    } 
 
    STACK operator+(int element){ 
        if(top == 9) 
        { 
            cout << "Stack Overflow\n"; 
        } 
        else 
        { 
            top++; 
            st[top] = element; 
        } 
        return *this; 
    } 
 
    STACK operator-(){ 
        if(top == -1) 
        { 
            cout << "Stack Underflow\n"; 
        } 
        else 
        { 
            cout << "Popped element: " << st[top] << endl; 
            top--; 
        } 
        return *this; 
    } 
 
    friend ostream &operator<<(ostream &out, STACK s) { 
        if(s.top == -1){ 
            out << "Stack is empty\n"; 
        } 
        else{ 
            out << "Stack elements: "; 
            for(int i = s.top; i >= 0; i--) 
                out << s.st[i] << " "; 
            out << endl; 
        } 
        return out; 
    } 
}; 
 
int main(){ 
    STACK s1; 
    int choice, element; 
 
    while(true){ 
        cout << "\n1.Push 2.Pop 3.Display 4.Exit\n"; 
        cout << "Enter choice: "; 
        cin >> choice; 
 
        switch(choice){ 
            case 1: 
                cout << "Enter element: "; 
                cin >> element; 
                s1 = s1 + element; 
                cout << s1; 
                break; 
 
            case 2: 
                s1 = s1 - 0; 
                cout << s1; 
                break; 
 
            case 3: 
                cout << s1; 
                break; 
 
            case 4: 
                return 0; 
 
            default: 
                cout << "Invalid choice\n"; 
        } 
    } 
} 


/*
1.Push 2.Pop 3.Display 4.Exit
Enter choice: 1
Enter element: 10
Stack elements: 10

1.Push 2.Pop 3.Display 4.Exit
Enter choice: 1
Enter element: 20
Stack elements: 20 10

1.Push 2.Pop 3.Display 4.Exit
Enter choice: 1
Enter element: 30
Stack elements: 30 20 10

1.Push 2.Pop 3.Display 4.Exit
Enter choice: 3
Stack elements: 30 20 10

1.Push 2.Pop 3.Display 4.Exit
Enter choice: 2
Popped element: 30
Stack elements: 20 10

1.Push 2.Pop 3.Display 4.Exit
Enter choice: 2
Popped element: 20
Stack elements: 10

1.Push 2.Pop 3.Display 4.Exit
Enter choice: 2
Popped element: 10
Stack is empty

1.Push 2.Pop 3.Display 4.Exit
Enter choice: 4
*/
