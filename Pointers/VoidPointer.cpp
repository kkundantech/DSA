#include<iostream>
using namespace std;
int main(){
    int x   = 8;
    void* gp;
    gp = &x;
    cout<<*(int*)gp;
    return 0;
}