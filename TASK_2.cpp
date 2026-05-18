#include<iostream>
using namespace std;

class MemoryCheck {
public:
    MemoryCheck()  { cout << "Constructor | Address: " << this << endl; }
    ~MemoryCheck() { cout << "Destructor  | Address: " << this << endl; }
    void printAddress() { cout << "Object at: " << this << endl; }
};

int main() {
    MemoryCheck stackObj;          // Stack
    MemoryCheck* h1 = new MemoryCheck(); // Heap 1
    MemoryCheck* h2 = new MemoryCheck(); // Heap 2

    stackObj.printAddress();
    h1->printAddress();
    h2->printAddress();

    delete h1; // Only h1 deleted
    // h2 NOT deleted → Memory Leak!

    return 0; // stackObj auto-destroyed, h2 leaks
}