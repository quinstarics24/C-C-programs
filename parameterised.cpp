#include<iostream>

using namespace std;

class teacher {
	public:
		string name;
		string matricule;
		string specialty;
	
		//	parameterized constructor
public:
	teacher(string name, string matricule, string specialty){

	this->name= name;
	this->matricule =matricule;
	this->specialty=specialty;


}
};
int main(){
teacher T1= teacher("Paul", "777" ,"SWE" );
cout<<T1.name<<endl;
cout<<T1.matricule<<endl;
cout<<T1.specialty<<endl;

//cout<<T1.specialty<<endl;
	return 0;	
}	