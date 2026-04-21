#include <iostream>
using namespace std;

class BankAccount {
private:
    // Private data member
    double balance;

public:
    // Constructor
    BankAccount(double initial_balance) {
        if (initial_balance >= 0)
            balance = initial_balance;
        else
            balance = 0;
    }

    // Getter (Accessor)
    double getBalance() {
        return balance;
    }

    // Setter (Mutator)
    void deposit(double amount) {
        if (amount > 0)
            balance += amount;
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance)
            balance -= amount;
    }
};

int main() {
    // Creating an object of BankAccount
    BankAccount myAccount(1000);

    // Accessing balance through public methods (encapsulated)
    cout << "Initial Balance: $" << myAccount.getBalance() << endl;
    
    myAccount.deposit(500);
    cout << "Balance after deposit: $" << myAccount.getBalance() << endl;

    myAccount.withdraw(300);
    cout << "Balance after withdrawal: $" << myAccount.getBalance() << endl;

    return 0;
}
