#include<iostream>
#include<string>
using namespace std;

class Student {
    string name;
public:
    Student(string n) : name(n) {
        cout << "Constructor: " << name << endl;
    }
    Student(const Student& s) : name(s.name) {
        cout << "Copy Constructor: " << name << endl;
    }
    ~Student() {
        cout << "Destructor: " << name << endl;
    }
    void display() { cout << "Student: " << name << endl; }
};

void displayByValue(Student s) {  // Copy banti hai
    s.display();
}

void displayByRef(Student& s) {  // Copy nahi banti
    s.display();
}

int main() {
    Student s1("Ali");
    cout << "\n-- By Value --" << endl;
    displayByValue(s1);   // Copy constructor call hoga
    cout << "\n-- By Reference --" << endl;
    displayByRef(s1);     // Copy constructor nahi hoga
    return 0;
}