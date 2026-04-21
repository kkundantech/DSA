#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int digit = 0;
    int reverse = 0;
    while(n!=0){
        digit = n%10;
        reverse = reverse*10+digit;
        n = n/10;
    }
    
    while(reverse!=0){
        int digits = reverse %10;
        cout<<digits<<" ";
        reverse = reverse /10;
    }
    cout<<endl;
    return 0;
}