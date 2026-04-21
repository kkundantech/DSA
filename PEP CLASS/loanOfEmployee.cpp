#include <iostream>
using namespace std;

int main() {
    int loanCount = 1; 
    int firstLoan = 30000; 
    int secondLoan;

    if (loanCount >= 2) {
        cout << "No more loans allowed. You already have 2 loan" << endl;
    } else {
        if (firstLoan <= 50000) {
            cout << "You can take a second loan, but the total must less than 50k" << endl;
            cout << "Enter the amount for the second loan: ";
            cin >> secondLoan;

            if (firstLoan + secondLoan <= 50000) {
                cout << "Loan approved. Total loan amount: " << firstLoan + secondLoan << endl;
            } else {
                cout << "Loan denied. Total loan amount more than  50k" << endl;
            }
        } else {
            cout << "No loans allowed. First loan exceeds 50k" << endl;
        }
    }

    return 0;
}


