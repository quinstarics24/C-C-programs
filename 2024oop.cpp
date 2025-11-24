#include<iostream>
using namespace std;

class BankAccount{
    public:
    string name;
    string pin;
    private:
    int amount;

    public:
    //defining the getter for amount
    int getAmount(){
        return this->amount;
    }

    // defining the setter for amount
    void setAmount(int amount){
        this->amount=amount;
    }

    virtual void deposit(string name1, string pin1, int amt1) = 0;
    virtual void withdrawal(string name2, string pin2, int amt2) = 0;
    virtual void DisplayInfo(string name3, string pin3) = 0;
    virtual void change_pin(string name4, string oldpin, string newpin) = 0;
    
};

class MyBankAccount : public BankAccount{

    // creating a default constructor
    public:
    // default constructor
    MyBankAccount(){
        this->name = "Ngong";
        this->pin = "p";
        this->setAmount(0);
    }

    // deposit method
    void deposit(string name1, string pin1, int amt1){
        // this->amount = this->amount + amt1;
        // this->setAmount(this->getAmount() + amt1);
        if (name1 == this->name && pin1 == this->pin){
            int currentBalance = this->getAmount();
            int newbalance = currentBalance + amt1;
            this->setAmount(newbalance);
        } else {
            cout<<"User and pin code do not match"<<endl;
        }
    }

    // withdrawal method
    void withdrawal(string name2, string pin2, int amt2){
        if (name2 == "Ngong" && pin2 == "p"){
            int currentBalance = this->getAmount();
            int newbalance = currentBalance - amt2;
            this->setAmount(newbalance);
        } else {
            cout<<"User and pin code do not match"<<endl;
        }
    }


    void DisplayInfo(string name3, string pin3){
        if (name3 == this->name && pin3 == this->pin){
            cout<<"Account Name: "<<this->name<<endl;
            cout<<"Account Balance: "<<getAmount()<<endl;
        } else {
            cout<<"User and pin code do not match"<<endl;
        }
    }
    // change pin method
    void change_pin(string name4, string oldpin, string newpin){
        if (name4 == this->name && oldpin == this->pin){
            this->pin = newpin;
            cout<<"pin updated successfully"<<endl;
        } else {
            cout<<"User and pin code do not match"<<endl;
        }
    }
};

int main(){

    // creating a new account called ntarikun with default constructor
    MyBankAccount ntarikun = MyBankAccount();

    // creating 3 variables
    string name;
    string pin;
    int choice;
    int amt;
    string newpin;

    // prompting user for name and pin
    cout<<"Enter your name: "<<endl;
    cin>>name;
    cout<<"Enter your pin: "<<endl;
    cin>>pin;




    int quit = 0;
    
    while (quit != 1){
        cout<<"1) Deposit"<<endl;
        cout<<"2) Withdraw"<<endl;
        cout<<"3) Change pin"<<endl;
        cout<<"4) Display account details"<<endl;
        cout<<"5) To exit program"<<endl;
        cout<<"Make a choice from the options below"<<endl;
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter the amount you want to deposit"<<endl;
                cin>>amt;
                ntarikun.deposit(name, pin, amt);
                break;
            case 2:
                cout<<"Enter the amount you want to withdraw"<<endl;
                cin>>amt;
                ntarikun.withdrawal(name, pin, amt);
                break;
            case 3:
                cout<<"Enter your newpin"<<endl;
                cin>>newpin;
                ntarikun.change_pin(name, pin, newpin);
                break;
            case 4:
                ntarikun.DisplayInfo(name, pin);
                break;
            case 5:
                quit = 1;
                break;
            default:
                cout<<"Invalid number Entered"<<endl;
        }

    }
    return 0;
}