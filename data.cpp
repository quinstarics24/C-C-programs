#include <iostream>
using namespace std;

class Publication {
public:
    string title;
    float price;
    Publication(){
	}

    void getdata() {
        cout << "\nEnter title: ";
        cin >> title;
   
        cout << "\nEnter price: ";
        cin >> price;
        return;
    }

    void putdata() {
        cout << "Title: " << title << endl;
        cout << "Price: " << price << endl;
    }
};

class Book : public Publication {
public:
    int pageCount;

    void getdata() {
        Publication::getdata();  
        cout << "Enter page count: ";
        cin >> pageCount;
    }

    void putdata() {
        Publication::putdata();
        cout << "Page Count: " << pageCount << endl;
    }
};

class Tape : public Publication {
public:
  int time;

    void getdata() {
        Publication::getdata();
        cout << "\n Tape: ";
        Publication::getdata();
        cin >> playingTime;
    }

    void putdata() {
        Publication::putdata();  
        cout << "Playing Time: " << playingTime << " minutes" << endl;
        return;
    }
};

int main() {
    Publication A;
    A.getdata();
    A.putdata();
tape pub1=tape();
   /* Book B;
    B.getdata();
    B.putdata();

    Tape C;
    C.getdata();
    C.putdata();*/

    return 0;
}
