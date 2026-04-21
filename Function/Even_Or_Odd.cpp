#include<iostream>
using namespace std;
void CheckEven_Odd(int n){
    if(n%2 == 0){
        cout<<"Given Value is Even: ";
    }else{
        cout<<"Given Value is Odd: ";
    }
}
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    CheckEven_Odd(n);
    return 0;
}