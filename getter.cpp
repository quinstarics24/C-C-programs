#include <iostream>
#include <string>
using namespace std;

class Teacher {
private:

    string name;
    string matricule;
    string specialty; 
    int age;

public:
    // Default constructor
    Teacher() {
        this->name = "unknown";
        matricule = "000";
        specialty = "unknown"; 
        age = 19;
    }

    // Parameterized constructor
    Teacher(string name, string matricule, string specialty, int age) {
        this->name = name;
        this->matricule = matricule;
        this->specialty = specialty;
        this->age = age;
    }

    // Getter for name
    string getName() {
        return name;
    }

    // Setter for name
    void setName(string name) {
        this->name = name;
    }
    

    // Getter for matricule
    string getMatricule() {
        return matricule;
    }

    // Setter for matricule
    void setMatricule(string matricule) {
        this->matricule = matricule;
    }

    // Getter for specialty
    string getSpecialty() {
        return specialty;
    }

    // Setter for specialty
    void setSpecialty(string specialty) {
        this->specialty = specialty;
    }

    // Getter for age
    int getAge() {
        return age;
    }

   
};

int main() {
    // Using default constructor
    Teacher T1;
    cout << "Default Constructor:" << endl;
    cout << "Name: " << T1.getName() << endl;
    cout << "Matricule: " << T1.getMatricule() << endl;
    cout << "Specialty: " << T1.getSpecialty() << endl;
    cout << "Age: " << T1.getAge() << endl;

    // Using parameterized constructor
    Teacher T2("Paul", "777", "SWE", 35);
    cout << "\nParameterized Constructor:" << endl;
    cout << "Name: " << T2.getName() << endl;
    cout << "Matricule: " << T2.getMatricule() << endl;
}
  