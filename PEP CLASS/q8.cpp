#include<iostream>
using namespace std;
int main(){
    int n  = 8;
    int a = 1, b = 1;
    // cout << a << " ";
    while (n!=1) {
        // cout << b << " ";
        int temp = a + b;
        a = b;
        b = temp;
        n--;
    }
    cout<<a;
    return 0;
}