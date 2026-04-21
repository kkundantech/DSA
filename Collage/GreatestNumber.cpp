#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter the value of a: "<<endl;
    cin>>a;

    int b;
    cout<<"Enter the value of b: "<<endl;
    cin>>b;

    int c;
    cout<<"Enter the value of c: "<<endl;
    cin>>c;

    if(a>b && a>c){
        cout<<"Greatest number is"<<a;
    }else if(b>a && b > c){
        cout<<"Greatest number is"<<b;
    }else{
        cout<<"Greatest number is"<<c;
    }
    return 0;
}