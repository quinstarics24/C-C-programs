#include <iostream>
#include <string>
using namespace std;

class Teacher {
private:
    string name;
    int age;

public:
    Teacher(); // Default constructor
   
    string getName();
    void setName(string name);


    int getAge();
    void setAge(int age); // Declare setter for age
};

// Define methods outside using scope resolution

// Default constructor
Teacher::Teacher() {
    name = "unknown";
    age = 19;
}


// Getter for name
string Teacher::getName() {
    return name;
}

// Setter for name
void Teacher::setName(string name) {
    this->name = name;
}



// Getter for age
int Teacher::getAge() {
    return age;
}

// Setter for age (defined using scope resolution)
void Teacher::setAge(int age) {
    this->age = age;
}


int main() {
    // Using default constructor
    Teacher T1;
    cout << "Name: " << T1.getName() << endl;
    cout << "Age: " << T1.getAge() << endl;

  
    return 0;
}
