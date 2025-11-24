#include<iostream>
using namespace std;

class Teacher {
public:
	string Name;
	int age;
	string getName(){
		this->Name=Name;
	}
	
	//destructor
	~ Teacher() { // Destructor
       cout << "help am killed  "  << endl;
    }
   
};

int main() {
Teacher a=Teacher();
Teacher *b=new Teacher();
b->getName();
cout<<b<<endl;
  
    return 0;
}