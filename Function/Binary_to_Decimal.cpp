#include<iostream>
#include<cmath>
using namespace std;
int Binary_to_Decimal(int n){
    // int decimalno = 0;
    // int i = 0;
    // while(n){
    //     int bits = n % 10;
    //     decimalno = decimalno + bits * pow(2, i++);
    //     n = n /10;
    // }

    int decimal = 0;
    int i = 0 ; 
    while(n>0){
        int bits = n % 10;
        decimal = bits * pow(2,i++) + decimal;
        n = n / 10;
    }
    return decimal;
}
int main(){
    int n;
    cout<<"Enter the decimal number: ";
    cin>>n;
    int result = Binary_to_Decimal(n);
    cout<<"Decimal representation of " << n  << " is: " << result <<endl;
    return 0;
}

