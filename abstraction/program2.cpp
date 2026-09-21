#include <iostream>
using namespace std;

class ATM {
public:
    virtual void withdrawMoney(int amount) = 0;
    virtual void checkBalance() = 0;
};

class UserATM : public ATM {
private:
    int balance;

public:
    UserATM(int b) {
        balance = b;
    }
    void withdrawMoney(int amount) {
        if (amount <= balance) {
            balance = balance - amount;
            cout << "ATM Withdrawal: " << amount << endl;
        } else {
            cout << "Insufficient ATM Balance" << endl;
        }
    }
    void checkBalance() {
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    UserATM atm(15000);
    atm.checkBalance();
    atm.withdrawMoney(5000);
    atm.checkBalance();
    return 0;
}
