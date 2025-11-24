#include <iostream>

class Account {
private:
    double _balance;

protected:
    double getBalance() const {
        return _balance;
    }

    void setBalance(double balance) {
        _balance = balance;
    }

public:
    Account(): _balance(0.0) {}

    virtual bool Withdraw(double amount) = 0;
    virtual bool Deposit(double amount) = 0;
    virtual bool Transfer(double amount, Account* receiver) = 0;
    virtual void PrintBalance() const = 0;
};

class SavingsAccount : public Account {
private:
    double _interestRate = 0.8; 

public:
    bool Withdraw(double amount) override {
        if (amount > 0 && (getBalance() - amount * (1 + _interestRate)) >= 0) {
            setBalance(getBalance() - amount * (1 + _interestRate));
            return true;
        }
        return false;
    }

    bool Deposit(double amount) override {
        if (amount > 0) {
            setBalance(getBalance() + amount * (1 + _interestRate));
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
        std::cout << "Savings Account Balance: " << getBalance() << std::endl;
    }
};

class CheckingAccount : public Account {
public:
    bool Withdraw(double amount) override {
        if (amount > 0 && (getBalance() - amount) >= 0) {
            setBalance(getBalance() - amount);
            return true;
        }
        return false;
    }

    bool Deposit(double amount) override {
        if (amount > 0) {
            setBalance(getBalance() + amount);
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
        std::cout << "Checking Account Balance: " << getBalance() << std::endl;
    }
};

int main() {
    SavingsAccount savings;
    CheckingAccount checking;

    savings.Deposit(1000);
    checking.Deposit(500);

    savings.PrintBalance();
    checking.PrintBalance();

    savings.Transfer(200, &checking);

    savings.PrintBalance();
    checking.PrintBalance();

    return 0;
}