#include <iostream>
#include <string>
using namespace std;

class Teacher {
private:
    string name;
    int age;

public:
   
    ~Teacher(); // Destructor

    string getName();
    void setName(string name);
    int getAge();
    void setAge(int age);
};


// Destructor
Teacher::~Teacher() {
    cout << "Destructor called. Cleaning up..." << endl;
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

// Setter for age
void Teacher::setAge(int age) {
    this->age = age;
}

int main() {
   
    
    return 0;
}
