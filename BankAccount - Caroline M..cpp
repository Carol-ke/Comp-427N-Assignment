#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount(int num, string name, double bal) {
        accountNumber = num;
        accountHolder = name;
        balance = bal;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposit: " << amount << endl;
        cout << "New Balance: " << balance << endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds." << endl;
            return;
        }
        balance -= amount;
        cout << "Withdrawal: " << amount << endl;
        cout << "New Balance: " << balance << endl;
    }

    void displayAccount() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {

    BankAccount acc1(101, "John", 5000);
    acc1.displayAccount();
    acc1.deposit(1000);
    acc1.withdraw(2000);

    cout << endl;

    BankAccount acc2(102, "Alice", 3000);
    acc2.displayAccount();
    acc2.deposit(500);
    acc2.withdraw(200);

    return 0;
}
