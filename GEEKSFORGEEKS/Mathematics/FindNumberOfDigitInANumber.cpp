#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the number here: ";
    cin>>n;
    int count = 0;
    while(n != 0){
        n = n/10;
        count++;
    }

    cout<<"There are "<<count << " digit available in this number....";
    return 0;
}