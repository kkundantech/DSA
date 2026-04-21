#include<iostream>
using namespace std;
int SumOfEven(int n){
    int sum = 1;
    for(int i = 0  ; i <= n ; i++){
        if(i%2==0){
            sum = sum+i;
        }
    }
    return sum;
}
int main(){
    int n;
    cout<<"Enter the mumber here: ";
    cin>>n;
    int even = SumOfEven(n);
    cout<<"Sum of All even number is: "<< even;
    return 0;
}