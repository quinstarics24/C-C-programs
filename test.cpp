#include<iostream>
using namespace std;

// designing a cube class
class Cube{
    public:
    double side;

    //parameterized constructor
    public:
    Cube(double side){
        this->side = side;
    }
    // getter

    double get_side(){
        return this->side;
    }

    //setter
    void set_side(double side){
        this->side = side;
    }

    //VOLUME
    double volume(){
        return this->side * this->side * this->side;
    }
};

class TestCube{
    //test constructor
    
    public:
    TestCube(double side){
        
    }

    void test_constructor(){
        Cube c = Cube(4);
        cout<<c.side<<endl;
    }
   
    //getters
    void test_getter(){
        Cube a = Cube(32);
        cout<<a.get_side()<<endl;
    }
    //setters
    void test_setter(){
        Cube a = Cube(32);
        cout<<a.get_side()<<endl;
        a.set_side(14);
        cout<<a.get_side()<<endl;
    }
    //volume

    void test_volume(){
        Cube x = Cube(2);
        cout<<x.volume()<<endl;
    }
};

int main(){

    TestCube test = TestCube(4);
    test.test_constructor(); // print 4
    test.test_getter(); // print 32
    test.test_setter(); // 32, 14
    test.test_volume(); //  prints 8

    return 0;
}