#include <iostream>

using namespace std;

class Animal {
private:
    string name;
    string color;

public:
    // Constructor
    Animal(string n, string c) {
        name = n;
        color = c;
    }

    // Function to display animal details
    void display() {
        cout << "Animal Name: " << name << endl;
        cout << "Animal Color: " << color << endl;
    }

    
    void eat() {
        cout << name << " is eating." << endl;
    }
};

int main() {
    
    Animal myAnimal("Tiger", "black");

    // Displaying animal details
    myAnimal.display();

    // Simulating eating behavior
    myAnimal.eat();

    return 0;
}
