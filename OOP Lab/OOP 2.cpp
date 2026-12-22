/*
2.Define a STUDENT class with USN, Name, and Marks in 3 tests of a subject. Declare an 
array of 10 STUDENT objects. Using appropriate functions, find the average of two better 
marks for each student. Print the USN, Name and the average marks of all the students.
*/

#include <iostream> 
#include <string> 
using namespace std; 
 
class STUDENT{ 
private: 
    string USN, name; 
    float m1, m2, m3, avg; 
 
public: 
    void readData(){ 
        cout << "Enter USN: "; 
        cin >> USN; 
  cout << "Enter Name: "; 
        cin >> name; 
  cout << "Enter Marks of 3 Tests: "; 
        cin >> m1 >> m2 >> m3; 
    } 
 
    void calculateAvg(){ 
        float sum; 
 if(m1 <= m2 && m1 <= m3) 
            sum = m2 + m3; 
        else if(m2 <= m1 && m2 <= m3) 
            sum = m1 + m3; 
        else 
            sum = m1 + m2; 
 
        avg = sum / 2; 
    } 
 
    void display(){ 
        cout << "\nUSN: " << USN; 
        cout << "\nName: " << name; 
        cout << "\nAverage of Best Two Marks: " << avg << endl; 
    } 
}; 
 
int main(){ 
    STUDENT s[10]; 
for(int i = 0; i < 10; i++){ 
        cout << "\nEnter details for Student " << i + 1 << endl; 
        s[i].readData(); 
        s[i].calculateAvg(); 
    } 
 
    cout << "\n--- Student Details ---\n"; 
 
    for(int i = 0; i < 10; i++) 
    { 
        s[i].display(); 
        cout << "----------------------\n"; 
    } 
 
    return 0; 
}

/*
Enter details for Student 1
Enter USN: 101
Enter Name: Rajesh
Enter Marks of 3 Tests: 80 90 70

Enter details for Student 2
Enter USN: 102
Enter Name: Rahul
Enter Marks of 3 Tests: 85 75 95

Enter details for Student 3
Enter USN: 103
Enter Name: Arun
Enter Marks of 3 Tests: 60 70 80

Enter details for Student 4
Enter USN: 104
Enter Name: Kiran
Enter Marks of 3 Tests: 90 85 95

Enter details for Student 5
Enter USN: 105
Enter Name: Akash
Enter Marks of 3 Tests: 75 80 85

Enter details for Student 6
Enter USN: 106
Enter Name: Rohit
Enter Marks of 3 Tests: 65 70 75

Enter details for Student 7
Enter USN: 107
Enter Name: Manoj
Enter Marks of 3 Tests: 88 92 84

Enter details for Student 8
Enter USN: 108
Enter Name: Suresh
Enter Marks of 3 Tests: 78 82 86

Enter details for Student 9
Enter USN: 109
Enter Name: Vijay
Enter Marks of 3 Tests: 95 90 85

Enter details for Student 10
Enter USN: 110
Enter Name: Naveen
Enter Marks of 3 Tests: 70 75 80


--- Student Details ---

USN: 101
Name: Rajesh
Average of Best Two Marks: 85
----------------------

USN: 102
Name: Rahul
Average of Best Two Marks: 90
----------------------

USN: 103
Name: Arun
Average of Best Two Marks: 75
----------------------

USN: 104
Name: Kiran
Average of Best Two Marks: 92.5
----------------------

USN: 105
Name: Akash
Average of Best Two Marks: 82.5
----------------------

USN: 106
Name: Rohit
Average of Best Two Marks: 72.5
----------------------

USN: 107
Name: Manoj
Average of Best Two Marks: 90
----------------------

USN: 108
Name: Suresh
Average of Best Two Marks: 84
----------------------

USN: 109
Name: Vijay
Average of Best Two Marks: 92.5
----------------------

USN: 110
Name: Naveen
Average of Best Two Marks: 77.5
----------------------
*/
