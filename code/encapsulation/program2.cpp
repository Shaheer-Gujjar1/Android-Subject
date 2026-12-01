#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;

public:
    void setAccount(int acc, double bal) {
        accountNumber = acc;
        balance = bal;
    }
    void deposit(double amount) {
        balance = balance + amount;
        cout << "Deposited: " << amount << endl;
    }
    void withdraw(double amount) {
        if (amount <= balance) {
            balance = balance - amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient Balance" << endl;
        }
    }
    void showBalance() {
        cout << "Account: " << accountNumber << " Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount b;
    b.setAccount(12345, 5000);
    b.deposit(1500);
    b.withdraw(2000);
    b.showBalance();
    return 0;
}
