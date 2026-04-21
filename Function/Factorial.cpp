#include<iostream>
using namespace std;
int Factorial(int n){
    int product = 1;
    for(int i = 1 ; i <= n ; i++){
        product = product*i;
    }
    return product;
}
int main(){
    int n;
    cout<<"Enter  the number here: ";
    cin>>n;
    int Value = Factorial(n);
    cout<<"Factorial of "<< n << " is: "<< Value <<endl;
    return 0;
}