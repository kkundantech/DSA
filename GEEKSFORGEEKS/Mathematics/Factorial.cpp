#include<iostream>
using namespace std;
int fact(int n){
    if(n == 0){
        return 1;
    }

    return n*fact(n-1);
}
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int mul = 1;
    for(int i = 1 ; i <= n ; i++){
        mul = mul * i;
    }
    cout<<"Factorial of "<<n<<" is:---> " <<mul<<endl;
    int factorial = fact(n);
    cout<<"Recursive function:---> "<<factorial;
    return 0;
}