/*
5.Write a C++ program to create a template function for Quick sort and demonstrate sorting 
of integers and doubles. 
*/

#include <iostream> 
using namespace std; 
 
template <class T> 
void quicksort(T a[], int low, int high){ 
    int i = low, j = high; 
    T pivot = a[(low + high) / 2], temp; 
 
    while(i <= j){ 
        while(a[i] < pivot) 
            i++; 
 
        while(a[j] > pivot) 
            j--; 
 
        if(i <= j){ 
            temp = a[i]; 
            a[i] = a[j]; 
            a[j] = temp; 
            i++; 
            j--; 
        } 
    } 
 
    if(low < j) 
        quicksort(a, low, j); 
 
    if(i < high) 
        quicksort(a, i, high); 
} 
 
int main(){ 
    int n, i; 
 
    cout << "Enter number of integers: "; 
    cin >> n; 
 
    int a[50]; 
 
    cout << "Enter integers:\n"; 
    for(i = 0; i < n; i++) 
        cin >> a[i]; 
 
    quicksort(a, 0, n - 1); 
 
    cout << "Sorted integers:\n"; 
    for(i = 0; i < n; i++) 
        cout << a[i] << " "; 
 
    cout << "\n\nEnter number of doubles: "; 
    cin >> n; 
 
    double b[50]; 
 
    cout << "Enter double values:\n"; 
    for(i = 0; i < n; i++) 
        cin >> b[i]; 
 
    quicksort(b, 0, n - 1); 
 
    cout << "Sorted doubles:\n"; 
    for(i = 0; i < n; i++) 
        cout << b[i] << " "; 
 
    return 0; 
}


/*
Enter number of integers: 5
Enter integers:
45 12 78 23 10
Sorted integers:
10 12 23 45 78

Enter number of doubles: 5
Enter double values:
45.6 12.5 78.2 23.8 10.4
Sorted doubles:
10.4 12.5 23.8 45.6 78.2
*/
