#include<iostream>
using namespace std;

// parent class
class Animal{
	public:
		void eat (){
			cout <<"i can eat"<<endl;
		}
		void sleep(){
			cout <<"i can sleep"<<endl;
		}
		
};

//child class
class Dog: public Animal{
	public:
		void bark(){
			cout <<"i can bark"<<endl;
		}
};

int main(){
	Dog myDog;
	myDog.eat();
	myDog.sleep();
	
	myDog.bark();
	return 0;
}