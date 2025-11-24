#include<iostream>
using namespace std;
class SWE{
	public:
	void display(){
		cout<<"i am a software student"<<endl;
	}
};
class NWS{
	public:
	void display(){
	cout<<"i am a network and security student"<<endl;
}
};
class CSN{
	public:
		void display(){
		cout<<"i am a computer and networking student"<<endl;
	}
	
};
class ICT:public SWE, public NWS, public CSN{
	public:
void displayICT() {
	cout<<"i belong to all categories: SWE, NWS, CSN" <<endl;
}
void displaySWE() {SWE::display();}
void displayNWS() {NWS::display();}
void displayCSN() {CSN::display();}

	
};




int main(){
	SWE SWE;
	NWS NWS;
	CSN CSN;
	ICT ICT;
	
	SWE.display();
	NWS.display();
	CSN.display();
	ICT.displayICT();
	
  
	ICT.displaySWE();
    ICT.displayNWS();
	ICT.displayCSN();

	return 0;
}