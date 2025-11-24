#include <iostream>
#include <string>

using namespace std;

class Animal {
private:
    string name;
    string color;
    int age;

public:
    // Constructor
    Animal(string n, string c, int a) {
        name = n;
        color = c;
        age = a;
    }

    // Setter 
    void setName(string n) {
        name = n;
    }

    void setColor(string c) {
        color = c;
    }

    void setAge(int a) {
        age = a;
    }

    // Getter methods
    string getName() {
        return name;
    }

    string getColor() {
        return color;
    }

    int getAge() {
        return age;
    }

    // Function to display animal details
    void display() {
        cout << "Animal Name: " << getName() << endl;
        cout << "Animal Color: " << getColor() << endl;
        cout << "Animal Age: " << getAge() << " years " << endl;
    }

    // Function to simulate eating behavior
    void eat() {
        cout << getName() << " is eating." << endl;
    }
};

int main() {
    // Creating an Animal object with name, color, and age
    Animal myAnimal("Tiger", "Black", 5);

    // Displaying animal details
    myAnimal.display();

    // Simulating eating behavior
    myAnimal.eat();

    // Changing some attributes using setters
    myAnimal.setName("Lion");
    myAnimal.setColor("Golden");
    myAnimal.setAge(7);

    cout << "\nAfter Updating Attributes:\n";
    myAnimal.display();  // Display updated details

    return 0;
}
