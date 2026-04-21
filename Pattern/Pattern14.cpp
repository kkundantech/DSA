#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int i = 0;
    while(i<n){
        int c = 65;
        char ch = (char)c;
        int j = 0;
        while(j<n){
            cout<<ch;
            c = c + 1;
            j = j+1;
        }
        cout<<"\n";
        // c = c + 1;
        i = i + 1;
    }
    return 0;
}