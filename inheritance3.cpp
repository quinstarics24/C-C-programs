#include <iostream>
using namespace std;

// parent class
class Vehicle {
public:
    void move() {
        cout << "I can move!" << endl;
    }
};

// child class
class Car : public Vehicle {
public:
    void honk() {
        cout << "Beep beep!" << endl;
    }
};

int main() {
    Car myCar;

    myCar.move();   // From Vehicle class
    myCar.honk();   // From Car class

    return 0;
}
