/*
11.Write a C++ program to create a class called DLIST (Doubly Linked List) with member 
functions to insert a node at a specified position and delete a node from a specified position 
of the list. Demonstrate the operations by displaying the content of the list after every 
operation.
*/

 
#include <iostream> 
using namespace std; 
 
class DLIST{ 
    struct node{ 
        int data; 
        node *prev; 
        node *next; 
    }; 
 
    node *head; 
 
public: 
    DLIST(){ 
        head = NULL; 
    } 
 
    void insert_pos(int x, int pos){ 
        node *temp = new node; 
        temp->data = x; 
        temp->prev = temp->next = NULL; 
 
        if(pos == 1){ 
            temp->next = head; 
            if(head != NULL) 
                head->prev = temp; 
            head = temp; 
            return; 
        } 
 
        node *cur = head; 
        for(int i = 1; i < pos-1 && cur != NULL; i++) 
            cur = cur->next; 
 
        if(cur == NULL){ 
            cout << "Invalid position\n"; 
            return; 
        } 
 
        temp->next = cur->next; 
        temp->prev = cur; 
 
        if(cur->next != NULL) 
            cur->next->prev = temp; 
 
        cur->next = temp; 
    } 
 
    void delete_pos(int pos){ 
        if(head == NULL){ 
            cout << "List is empty\n"; 
            return; 
        } 
 
        node *cur = head; 
 
        if(pos == 1){ 
            cout << "Deleted element: " << cur->data << endl; 
            head = cur->next; 
            if(head != NULL) 
                head->prev = NULL; 
            delete cur; 
            return; 
        } 
 
        for(int i = 1; i < pos && cur != NULL; i++) 
            cur = cur->next; 
 
        if(cur == NULL){ 
            cout << "Invalid position\n"; 
            return; 
        } 
 
        cout << "Deleted element: " << cur->data << endl; 
 
        cur->prev->next = cur->next; 
 
        if(cur->next != NULL) 
            cur->next->prev = cur->prev; 
 
        delete cur; 
    } 
 
    void display(){ 
        node *temp = head; 
 
        if(temp == NULL){ 
            cout << "List is empty\n"; 
            return; 
        } 
 
        cout << "List elements: "; 
        while(temp != NULL){ 
            cout << temp->data << " "; 
            temp = temp->next; 
        } 
        cout << endl; 
    } 
}; 
 
int main(){ 
    DLIST d; 
    int choice, x, pos; 
 
    while(true){ 
        cout << "\n1.Insert 2.Delete 3.Display 4.Exit\n"; 
        cout << "Enter choice: "; 
        cin >> choice; 
 
        switch(choice){ 
            case 1: 
                cout << "Enter element: "; 
                cin >> x; 
                cout << "Enter position: "; 
                cin >> pos; 
                d.insert_pos(x, pos); 
                d.display(); 
                break; 
 
            case 2: 
                cout << "Enter position to delete: "; 
                cin >> pos; 
                d.delete_pos(pos); 
                d.display(); 
                break; 
 
            case 3: 
                d.display(); 
                break; 
 
            case 4: 
                return 0; 
 
            default: 
                cout << "Invalid choice\n"; 
        } 
    } 
}


/*
1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 1
Enter element: 10
Enter position: 1
List elements: 10

1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 1
Enter element: 20
Enter position: 2
List elements: 10 20

1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 1
Enter element: 30
Enter position: 2
List elements: 10 30 20

1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 1
Enter element: 40
Enter position: 4
List elements: 10 30 20 40

1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 3
List elements: 10 30 20 40

1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 2
Enter position to delete: 2
Deleted element: 30
List elements: 10 20 40

1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 2
Enter position to delete: 3
Deleted element: 40
List elements: 10 20

1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 3
List elements: 10 20

1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 2
Enter position to delete: 1
Deleted element: 10
List elements: 20

1.Insert 2.Delete 3.Display 4.Exit
Enter choice: 4
*/
