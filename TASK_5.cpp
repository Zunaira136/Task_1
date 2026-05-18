#include<iostream>
using namespace std;

class Engine {
public:
    Engine()  { cout << "Engine Constructor" << endl; }
    ~Engine() { cout << "Engine Destructor"  << endl; }
};

class Car {
    Engine engine; // Engine is member of Car
public:
    Car()  { cout << "Car Constructor"  << endl; }
    ~Car() { cout << "Car Destructor"   << endl; }
};

int main() {
    Car myCar;
    // Engine constructor → Car constructor
    // Car destructor → Engine destructor
    return 0;
}