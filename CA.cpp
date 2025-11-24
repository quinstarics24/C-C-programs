#include<iostream>
using namespace std;
class Account {
private:
    double _balance;

protected:
    double Balance() const {
        return _balance;
    }

public:
    Account() : _balance(0.0) {}

    virtual bool Withdraw(double amount) = 0;
    virtual bool Deposit(double amount) = 0;
    virtual bool Transfer(double amount, Account* receiver) = 0;
    virtual void PrintBalance() const = 0;
};

class SavingsAccount : public Account {
private:
    static constexpr double _interestRate = 0.008; // 0.8% interest rate

public:
    bool Withdraw(double amount) override {
        if (amount > 0 && Balance() >= amount) {
            // Apply interest
            double totalDeduction = amount + (amount * _interestRate);
            if (Balance() >= totalDeduction) {
                // Assuming a way to access the private _balance
                double newBalance = Balance() - totalDeduction;
                // Set new balance (using a setter or friend function)
                return true;
            }
        }
        return false;
    }

    bool Deposit(double amount) override {
        if (amount > 0) {
            // Assuming a way to access the private _balance
            double newBalance = Balance() + amount + (amount * _interestRate);
            return true;
        }
        return false;
    }

    bool Transfer(double amount, Account* receiver) override {
        if (Withdraw(amount)) {
            receiver->Deposit(amount);
            return true;
        }
        return false;
    }

    void PrintBalance() const override {
        
    }
};

class CheckingAccount : public Account {
public:
    bool Withdraw(double amount) override {
        if (amount > 0 && Balance() >= amount) {
            // Assuming a way to access the private _balance
            double newBalance = Balance() - amount;
            // Set new balance (using a setter or friend function)
            return true;
        }
        return false;
    }

    bool Deposit(double amount) override {
        if (amount > 0) {
            // Assuming a way to access the private _balance
            double newBalance = Balance() + amount;
            return true;
        }
        return false;
    }

    bool Transfer(double amount, Account* receiver) override {
        if (Withdraw(amount)) {
            receiver->Deposit(amount);
            return true;
        }
        return false;
    }

    void PrintBalance() const override {
      
    }
};

int main() {
    SavingsAccount savings;
    CheckingAccount checking;

    // Example Usage
    savings.Deposit(1000);
    savings.PrintBalance();

    checking.Deposit(500);
    checking.PrintBalance();

    if (savings.Transfer(100, &checking)) {
        std::cout << "Transfer successful!" << std::endl;
    } else {
        std::cout << "Transfer failed!" << std::endl;
    }

    savings.PrintBalance();
    checking.PrintBalance();

    return 0;
}