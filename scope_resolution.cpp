#include<iostream>
using namespace std;

class Student{
    string name;
    //constructors
    //default
    public:
    Student(){
        this->name = "unknown";
    }
    Student(string name){
        this->name = name;
    }


    void set_name(string name){
        this->name = name;

    }
    string get_name();
};



string Student::get_name(){
        return this->name;
}

int main(){
    Student paul = Student("Paul");
    cout<<paul.get_name()<<endl;
    paul.set_name("Jerry");
    cout<<paul.get_name();
    return 0;
}