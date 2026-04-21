#include<iostream>
using namespace std;
int main(){
    int n ; 
    cout<<"Enter the number here: ";
    cin>>n;
    bool check = false;
    for(int  i = 2 ; i < n ; i++){
        if(n%i == 0){
            check = true;
            break;
        }
    }
    if(check == false){
        cout<<"Given number is Prime number: ";
    }else{
        cout<<"Given number is not prime number: ";
    }
    return 0;
}