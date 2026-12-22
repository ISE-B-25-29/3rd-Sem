/*
4.Write a C++ program to create a class called LIST (linked list) with member functions to 
insert an element at the front as well as to delete an element from the front of the list. 
Demonstrate all the functions after creating a list object. 
*/

#include <iostream> 
using namespace std; 
 
class LIST{ 
    struct node{ 
        int data; 
        node *next; 
    }; 
 
    node *head; 
 
public: 
    LIST(){ 
        head = NULL; 
    } 
 
    void insert_front(int x){ 
        node *temp = new node; 
        temp->data = x; 
        temp->next = head; 
        head = temp; 
    } 
 
    void delete_front(){ 
        if(head == NULL) 
        { 
            cout << "List is empty\n"; 
            return; 
        } 
 
        node *temp = head; 
        cout << "Deleted element: " << temp->data << endl; 
 
        head = head->next; 
        delete temp; 
    } 
 
    void display(){ 
        node *temp = head; 
 
        if(temp == NULL) 
        { 
            cout << "List is empty\n"; 
            return; 
        } 
 
        cout << "List elements: "; 
        while(temp != NULL) 
        { 
            cout << temp->data << " "; 
            temp = temp->next; 
        } 
        cout << endl; 
    } 
}; 
 
int main() 
{ 
    LIST l; 
    int choice, x; 
 
    while(true) 
    { 
        cout << "\n1.Insert Front\n2.Delete Front\n3.Display\n4.Exit\n"; 
        cout << "Enter choice: "; 
        cin >> choice; 
 
        switch(choice) 
        { 
            case 1: 
                cout << "Enter element: "; 
                cin >> x; 
                l.insert_front(x); 
                break; 
 
            case 2: 
                l.delete_front(); 
                break; 
 
            case 3: 
                l.display(); 
                break; 
 
            case 4: 
                return 0; 
 
            default: 
                cout << "Invalid choice\n"; 
        } 
    } 
} 


/*
1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 1
Enter element: 10

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 1
Enter element: 20

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 1
Enter element: 30

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 3
List elements: 30 20 10

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 2
Deleted element: 30

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 3
List elements: 20 10

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 2
Deleted element: 20

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 3
List elements: 10

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 2
Deleted element: 10

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 3
List is empty

1.Insert Front
2.Delete Front
3.Display
4.Exit
Enter choice: 4
  */
