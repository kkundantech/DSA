#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int a = 0;
    int b = 1;
    int result;
    for(int i = 0 ; i <=n ; i++){
      cout<<a<<" ";
      result = a+b;
      a = b;
      b = result;
    }
    return 0;
}