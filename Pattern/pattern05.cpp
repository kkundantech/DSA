#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the number here: ";
    cin>>n;
    int i = 1;
    int c = 1;
    while(i<=n){
        int j = 1;
        while(j <=n){
            cout<<" "<<c;
            c = c+1;
            // cout<<c;
            j = j +1;
        }
        cout<<"\n";
        i = i+1;
    }
    return 0;
}