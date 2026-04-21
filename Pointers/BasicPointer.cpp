#include<iostream>
using namespace std;
int main(){
    int n = 5; 
    int* ptr = &n;
    cout<<n<<endl;    // value of n
    cout<<&n<<endl;   // address of n
    cout<<ptr<<endl;  //address of n
    cout<<*ptr<<endl;  // value of n
    cout<<&ptr<<endl;  // address of ptr
    cout<<*ptr+1<<endl; // value + 1 = 6
    cout<<ptr+1<<endl;  // address of ptr + address of n + 4
    cout<<ptr+2<<endl;  // address of ptr + addres of n + 8
    return 0;
}