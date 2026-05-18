#include<iostream>
#include<string>
using namespace std;

class Tracer {
    string name;
public:
    Tracer(string n) : name(n) {
        cout << "Constructor: " << name << endl;
    }
    ~Tracer() {
        cout << "Destructor: " << name << endl;
    }
};

void test() {
    Tracer t3("t3_in_test");
}

int main() {
    Tracer t1("t1_main");
    {
        Tracer t2("t2_nested_block");
    } // t2 destroyed here
    test();   // t3 created & destroyed inside
    Tracer t4("t4_main_end");
    return 0; // t4, then t1 destroyed
}