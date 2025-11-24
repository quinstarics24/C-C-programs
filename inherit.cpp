#include<iostream>
using namespace std;

class Shape{
	double area;
	//constructor
	shape(){
		this->area=0.0;
	}
	double get_area(){
		return this->
	}
	
};
class Rectangle: public shape{
	double length;
		double length;
		
		//constructor
		Rectangle(double)
		double calculate_area(){
			return this->length*this->width;
		}
};



int main(){
	Rectangle r= Rectangle(2,4);
	cout<<r.calculate_Area();
	return 0;
}