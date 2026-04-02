#include <iostream>
using namespace std;
class BankAccount {
private:
    string accountNumber;
    double balance;
    int pin;

public:
    BankAccount(string acc, double bal, int p) {
        accountNumber = acc;
        balance = bal;
        pin = p;
    }
    void deposit(double amount) {
        balance += amount;
    }
    void withdraw(double amount, int enteredPin) {
        if(enteredPin == pin && balance >= amount) {
            balance -= amount;
            cout << "Withdraw successful\n";
        } else {
            cout << "Failed\n";
        }
    }

    double getBalance() const {
        return balance;
    }
};
int main() {
    BankAccount b("123", 5000, 1111);
    b.deposit(1000);
    b.withdraw(2000,1111);
    cout << b.getBalance();
}