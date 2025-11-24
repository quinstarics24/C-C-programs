#include <iostream>
using namespace std;

// Parent class
class Employee {
public:
    void work() {
        cout << "The employee is working." << endl;
    }

    void takeBreak() {
        cout << "The employee is taking a break." << endl;
    }
};

// Child class
class Manager : public Employee {
public:
    void holdMeeting() {
        cout << "The manager is holding a meeting." << endl;
    }
};

// Child class
class Intern : public Employee {
public:
    void learn() {
        cout << "The intern is learning new skills." << endl;
    }
};

int main() {
    Manager myManager;
    Intern myIntern;

    // Using methods from the parent class
    myManager.work();
    myManager.takeBreak();
    myManager.holdMeeting();

    myIntern.work();
    myIntern.takeBreak();
    myIntern.learn();

    return 0;
}