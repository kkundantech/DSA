#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter the character here: "<<endl;
    cin>>ch;
    if(ch >= 'A' && ch <= 'Z'){
        cout<<"Capital letter: "<<endl;
    }else if(ch >= 'a' && ch <= 'z'){
        cout<<"Small letter: "<<endl;
    }else if(ch >= '1' && ch <= '9'){
        cout<<"Digit: ";
    }else{
        cout<<"Enter the correct value: "<<endl;
    }
    return 0;
}