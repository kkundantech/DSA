#include<iostream>
using namespace std;
class Account{
    public:
    float balance;
    void deposit(float amount){
        balance += amount;
        cout<<"Final balance:  " << endl;
    }

    void withdraw(float amount);
};

void Account::withdraw(float amount){
    cout<<"Final balance: " << balance << endl;
}

int main(){
    Account acc;
    cin>>acc.balance;
    acc.withdraw(100);
    acc.deposit(1000);
    return 0;
}