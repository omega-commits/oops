#include<iostream>
using namespace std;

class BankAccount {
private:
    double balance;
    static int totalAccounts;

public:
    // Default constructor
    BankAccount() {
        balance = 0;
        totalAccounts++;
    }

    // Parameterized constructor
    BankAccount(double b) {
        balance = b;
        totalAccounts++;
    }

    // Inline function
    inline void showBalance() {
        cout << "Balance is: " << balance << endl;
    }

    // Static member function
    static int getTotalAccounts() {
        return totalAccounts;
    }

    // Friend function declaration
    friend void applyInterest(BankAccount &acc, double rate);

    // Destructor
    ~BankAccount() {
        totalAccounts--;
        cout << "Account closed" << endl;
    }
};

// Initialization of static data member
int BankAccount::totalAccounts = 0;

// Friend function definition
void applyInterest(BankAccount &acc, double rate) {
    acc.balance += acc.balance * rate / 100;
}

int main() {
    BankAccount b1(1999);
    BankAccount b2(2000);
    BankAccount b3;

    b1.showBalance();
    b2.showBalance();
    b3.showBalance();

    cout << "Total accounts: "
         << BankAccount::getTotalAccounts() << endl;

    // Applying 12% interest to b1
    applyInterest(b1, 12);

    cout << "After applying interest:" << endl;
    b1.showBalance();

    return 0;
}