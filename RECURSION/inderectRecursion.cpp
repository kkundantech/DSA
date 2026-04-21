
#include<iostream>
using namespace std;

// Very short idea:
// Without prototypes → compiler must see the function before it is called.
// With prototypes → compiler already knows the function exists.


void funB(int n);

void funA(int n){
    if(n>0){
        cout<<n<<" ";
        funB(n-1);
    }
}

void funB(int n){
    if(n>1){
        cout<<n<<" ";
        funA(n/2);
    }
}

int main(){
    int n = 20;
    funA(n);
    return 0;
}

