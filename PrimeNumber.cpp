#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"enter the number here: ";
    cin>>n;
    int  i = 2;
    while(i < n){
        if(n % i==0){
            cout<<"Not Prime Number.";
            return 0;
        }
        i = i+1;
    }
    cout<<"Prime Number: ";
    return 0;
}