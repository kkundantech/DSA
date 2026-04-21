#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    if(n>0){
        cout<<"Positive number" <<endl;
    }else if(n<0){
        cout<<"Negative number" <<endl;
    }else{
        cout<<"Zero" <<endl;
    }
    return 0;
}