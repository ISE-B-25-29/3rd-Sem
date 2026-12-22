/*
12.Define a class Publication which has a title. Derive two classes from it – a class Book which 
has an accession number and a class Magazine which has volume number. With these two 
as bases, derive the class Journal. Define a function print () in each of these classes. Ensure 
that the derived class function always invokes the base(s) class function. In main() create a 
Journal called IEEEOOP with an accession number 681.3 and a volume number 1.Invoke the 
print() function for this object.
*/

#include <iostream> 
#include <string> 
using namespace std; 
 
class Publication{ 
protected: 
    string title; 
 
public: 
    Publication(string t){ 
        title = t; 
    } 
 
    void print(){ 
        cout << "Title: " << title << endl; 
    } 
}; 
 
class Book : public Publication{ 
protected: 
    int accno; 
 
public: 
    Book(string t, int a) : Publication(t){ 
        accno = a; 
    } 
 
    void print(){ 
        Publication::print(); 
        cout << "Accession Number: " << accno << endl; 
    } 
}; 
 
class Magazine : public Publication{ 
protected: 
    int volume; 
 
public: 
    Magazine(string t, int v) : Publication(t){ 
        volume = v; 
    } 
 
    void print(){ 
        Publication::print(); 
        cout << "Volume Number: " << volume << endl; 
    } 
}; 
 
class Journal : public Book, public Magazine{ 
public: 
    Journal(string t, int a, int v) : 
        Publication(t), Book(t,a), Magazine(t,v) {} 
 
    void print(){ 
        Book::print(); 
        cout << "Volume Number: " << Magazine::volume << endl; 
    } 
}; 
 
int main(){ 
    Journal j("IEEEOOP", 6813, 1); 
 
    j.print(); 
 
    return 0; 
}


/*
Title: IEEEOOP
Accession Number: 6813
Volume Number: 1
*/
