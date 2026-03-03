#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolderName;
    float balance;

public:
    // 
    void createAccount() {
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Account Holder Name: ";
        cin >> accountHolderName;

        balance = 0;   // 
    }

    // 
    void deposit(float amount) {
        balance = balance + amount;
        cout << "Deposited ₹" << amount << endl;
    }

    // 
    void withdraw(float amount) {
        if (amount <= balance) {
            balance = balance - amount;
            cout << "Withdrawn ₹" << amount << endl;
        } else {
            cout << "Insufficient Balance!" << endl;
        }
    }

    // 
    void displayDetails() {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Balance: ₹" << balance << endl;
    }
};

int main() {
    BankAccount acc; 

    acc.createAccount();     // 
    acc.deposit(5000);       // 
    acc.withdraw(7000);      // 
    acc.displayDetails();    // 

    return 0;
}