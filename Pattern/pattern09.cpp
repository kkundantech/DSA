#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the numbr here: ";
    cin>>n;
    int i = 1;
    while(i <= n){
        int j = 1;
        int count = i;
        while (j <= i )
        {
         cout<<count;
         count = count + 1;
         j = j+1; 
        }
        cout<<"\n";
        i = i+1;
    }
    return 0;
}