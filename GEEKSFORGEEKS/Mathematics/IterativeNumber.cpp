#include<iostream>
using namespace std;
int Power(int x,int n){
    int res = 1;
    while(n > 0){
        if(n%2 != 0){    //  here we are playing with the bits like x = 4 and n = 5 ;
        res = res * x;  //   then we will find binary representation of n which is 101
        }              //    and we will do x = x * x.

        x = x * x;
        n = n / 2;
    }
   return res;

}
int main(){

    cout<<"you can find  here x to the power n."<<endl;
    int x;
    cout<<"So enter value of x: "<<endl;
    cin>>x;

    int n;
    cout<<"Now enter thevalue of n here: "<<endl;
    cin>>n;

    int ans = Power(x,n);

    cout<<"Your answer is "<<ans<<".";
    return 0;
}