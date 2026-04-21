#include<iostream>
using namespace std;
int SUM(int a, int b){
    int result = a+b;
    return result;
}
int main(){
    int a;
    cout<<"Enter the value of a: "<< endl;
    cin>>a;
    int b ;
    cout<<"Enter the value of b: "<< endl;
    cin>>b;
    int ans = SUM(a,b);
    cout<<"Sum of a and b =" << " "<<ans;
    return 0;
}