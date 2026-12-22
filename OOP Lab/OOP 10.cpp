/*
10.Write a C++ program to create a class called QUEUE with member functions to add an 
element and to delete an element from the queue. Using these member functions, implement 
a queue of integer and double. Demonstrate the operations by displaying the content of the 
queue after every operation. 
*/

 
#include <iostream> 
using namespace std; 
 
template <class T> 
class QUEUE{ 
    T q[10]; 
    int front, rear; 
 
public: 
    QUEUE(){ 
        front = 0; 
        rear = -1; 
    } 
 
    void add(T x){ 
        if(rear == 9){ 
            cout << "Queue Overflow\n"; 
            return; 
        } 
        q[++rear] = x; 
    } 
 
    void del() { 
        if(front > rear){ 
            cout << "Queue Underflow\n"; 
            return; 
        } 
        cout << "Deleted element: " << q[front++] << endl; 
    } 
 
    void display(){ 
        if(front > rear){ 
            cout << "Queue is empty\n"; 
            return; 
        } 
 
        cout << "Queue elements: "; 
        for(int i = front; i <= rear; i++) 
            cout << q[i] << " "; 
        cout << endl; 
    } 
}; 
 
int main(){ 
    QUEUE<int> qi; 
    QUEUE<double> qd; 
    int choice; 
 
    cout << "Integer Queue Operations\n"; 
 
    while(true){ 
        cout << "\n1.Add  2.Delete  3.Display  4.Exit\n"; 
        cout << "Enter choice: "; 
        cin >> choice; 
 
        if(choice == 1){ 
            int x; 
            cout << "Enter integer: "; 
            cin >> x; 
            qi.add(x); 
            qi.display(); 
        } 
        else if(choice == 2){ 
            qi.del(); 
            qi.display(); 
        } 
        else if(choice == 3){ 
            qi.display(); 
        } 
        else 
            break; 
    } 
 
    cout << "\nDouble Queue Operations\n"; 
 
    while(true){ 
        cout << "\n1.Add  2.Delete  3.Display  4.Exit\n"; 
        cout << "Enter choice: "; 
        cin >> choice; 
 
        if(choice == 1){ 
            double x; 
            cout << "Enter double: "; 
            cin >> x; 
            qd.add(x); 
            qd.display(); 
        } 
        else if(choice == 2){ 
            qd.del(); 
            qd.display(); 
        } 
        else if(choice == 3){ 
            qd.display(); 
        } 
        else 
            break; 
    } 
 
    return 0; 
}


/*
Integer Queue Operations

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter integer: 10
Queue elements: 10

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter integer: 20
Queue elements: 10 20

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter integer: 30
Queue elements: 10 20 30

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 3
Queue elements: 10 20 30

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 2
Deleted element: 10
Queue elements: 20 30

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 2
Deleted element: 20
Queue elements: 30

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 4

Double Queue Operations

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter double: 10.5
Queue elements: 10.5

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter double: 20.75
Queue elements: 10.5 20.75

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter double: 30.25
Queue elements: 10.5 20.75 30.25

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 3
Queue elements: 10.5 20.75 30.25

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 2
Deleted element: 10.5
Queue elements: 20.75 30.25

1.Add  2.Delete  3.Display  4.Exit
Enter choice: 4
*/
