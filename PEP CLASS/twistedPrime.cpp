#include<iostream>
using namespace std;
bool isPrime(int n){
    bool check = true;
    for(int i = 2 ; i < n ; i++){
        if(n%i == 0){
            check = false;
            break;
        }
    }xd
    return check;
}

int reverseNumber(int n){
    int reversedNum = 0;
    while(n > 0){
        int lastDigit = n % 10;
        reversedNum = reversedNum * 10 + lastDigit;
        n = n / 10;
    }
    return reversedNum;
}

int main(){
    int n ;
    cout<<"Enter a number: ";
    cin>>n;

    if(isPrime(n)){
        int reversedNum = reverseNumber(n);
        if(isPrime(reversedNum)){
            cout<<n<<" and "<<reversedNum<<" are Twisted Primes."<<endl;
        } else {
            cout<<n<<" is Prime but "<<reversedNum<<" is not Prime."<<endl;
        }
    } else {
        cout<<n<<" is not a Prime number."<<endl;
    }

    return 0;
}