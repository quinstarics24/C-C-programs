#include<iostream>
using namespace std;
class Clock{
    private:
    int Hour;
    int Minute;
    int Second;
public:
    Clock(){
       Hour=0;
       Minute=0;
       Second=0;
    }
    Clock(int h, int m,int s){
    Hour = h;
    Minute = m;
    Second = s;
    }
    void setTime(int h, int m, int s){
    Hour = h;
    Minute =m;
    Second = s;
    }
    void getTime(){
    cout<<"Time: "<<Hour <<": "<<Minute <<": "<<Second<<endl;
    }
    void increSeconds(){
    Second++;
    if(Second==60){
        Second=0;
        increMinutes();
    }
    }

    void increMinutes(){
    Minute++;
    if(Minute==60){
        Minute=0;
        increHours();
    }
    }

    void increHours(){
    Hour++;
    if(Hour==60){
        Hour=0;
    }
    }
};

int main(){
    Clock clock1;
    cout<<"Default ";
    clock1.getTime();

    Clock clock2(1,30,0);
    clock2.getTime();

    clock1.setTime(5,15,0);
    cout<<"set time"<<endl;
    clock1.getTime();

    clock1.increSeconds();
    cout<<"after incrementing the seconds"<<endl;
    clock1.getTime();

    clock1.increMinutes();
    cout<<"after incrementing the minutes"<<endl;
    clock1.getTime();

    clock1.increHours();
    cout<<"after incrementing the hours"<<endl;
    clock1.getTime();

}
