#include<iostream>
#include<string>
using namespace std;

class Book {
    string title;
public:
    Book() : title("Unknown") {
        cout << "Default Constructor | " << title << endl;
    }
    Book(string t) : title(t) {
        cout << "Parameterized Constructor | " << title << endl;
    }
    Book(const Book& b) : title(b.title) {
        cout << "Copy Constructor | " << title << endl;
    }
    ~Book() {
        cout << "Destructor | " << title << endl;
    }
};

int main() {
    Book b1;               // Default
    Book b2("C++ Primer"); // Parameterized
    Book b3 = b2;          // Copy Constructor
    Book b4(b2);           // Copy Constructor
    return 0;
}