// WAP in which there is a Ch and along with character there is a Number and we have to increament the 
// character Number by adding the num with Character

// input :- D, 3
// Output:- G    (D,E,F,G :- increament by 3 that is why answer is G)

#include<iostream>
using namespace std;
int main(){
    cout<<"Enter the Character here: "<<endl;
    char ch;
    cin>>ch;
    cout<<"Enter the Number here: "<<endl;
    int num;
    cin>>num;
    int up = ch;
    char ch2 = up+num;
    cout<<"New Character: "<<endl;
    cout<<ch2<<endl;
    return 0;
}