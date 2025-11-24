#include<iostream>
using namespace std;

class Student{
	
	public:
		string matricule ="256388";
	private:
		int age; 
		string department="SWE";
		string specialty ;
		int level;
	public:	
		void study(){

			cout<<" it is time to study"<<endl;
		} 
};

int main(){
		Student mary;
	cout<<mary.matricule<<endl;
	mary.study();
	return 0;
}
