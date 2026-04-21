#include<iostream>
using namespace std;
using namespace std;
int main(){
    int a  = 4;
    int* p = & a;
    int* q = p;
    int* r = q;

    cout<<p<<endl;
    cout<<q<<endl;
    cout<<r<<endl;
    cout<<*p<<endl;
    cout<<*q<<endl;
    cout<<*r<<endl;


    return 0;
}