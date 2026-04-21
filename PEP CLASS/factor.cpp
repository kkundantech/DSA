#include<iostream>
using namespace std;

int main() {
    int n = 10;
    for(int i = 1; i <= n; i++) { // Start from 1
        if(n % i == 0) {
            cout << i << endl;
        }
    }
    return 0;
}
