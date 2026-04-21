#include<iostream>
using namespace std;
int main(){
    float Fahrenheit;
    cout<<"Put the value of Fahrenheit: ";
    cin>>Fahrenheit;
    float Celsius = (5.0/9)*(Fahrenheit - 32);
    cout<<"Value of celsius:="<<Celsius<<endl;
    return 0;
}