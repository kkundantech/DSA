#include<iostream>
using namespace std;
int main(){
    int* ptr = NULL;
    // cout<<*ptr<<endl;
    int a = 3;
    ptr = &a;
    cout<<ptr<<endl;
    return 0;
}