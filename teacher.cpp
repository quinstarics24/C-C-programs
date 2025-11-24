#include<iostream>
#include<string>
using namespace std;

class Teacher {
	public:
		string name;
		string matricule;
		string specialty; 
		int age;
//		Default constructor
	public:
	Teacher(){

		name ="unknown";
		matricule= "000";
		specialty ="unkown"; 
		age = 19;
	}
	
//	parameterized constructor
		//	parameterized constructor
public:
	teacher(string name, string matricule, string specialty){

	this->name= name;
	this->matricule =matricule;
	this->specialty=specialty;


}
	
};

		 

int main(){
Teacher T1= Teacher();
cout<<T1.name<<endl;
cout<<T1.matricule<<endl;
cout<<T1.specialty<<endl;
cout<<T1.age<<endl;

Teacher T2= Teacher();
cout<<T1.name<<endl;
cout<<T1.matricule<<endl;
cout<<T1.specialty<<endl;
cout<<T1.age<<endl;

Teacher T1= Teacher("Paul", "777" ,"SWE" );
cout<<T1.name<<endl;
cout<<T1.matricule<<endl;
cout<<T1.specialty<<endl;

	return 0;	
}	


