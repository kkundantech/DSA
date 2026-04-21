#include<iostream>
using namespace std;
DivideByBinarySearch(int dividend,int divisor){
    int start = 0;
    int end = abs(dividend);
    int mid = (start + end) / 2;

    int store_ans = 0;
    while(start <= end){
        if(abs(mid*divisor) == abs(dividend)){   // quotient * divisor = divident.
          return mid;
    }

    if(abs(mid*divisor) > abs(dividend)){
            end = mid - 1;
    }else{
        store_ans = mid;
        start = mid+1;
    }
    mid = (start + end)/2;

}


    if((divisor < 0 && dividend < 0) || (dividend > 0 && divisor > 0)){
        return store_ans;
    }else{
        return -store_ans;
    }

}
int main(){
    int dividend;
    cout<<"Enter the Dividend: ";
    cin>>dividend;

    int divisor;
    cout<<"Enter the Divisor: ";
    cin>>divisor;

    int ans = DivideByBinarySearch(dividend,divisor);
    cout<<"Quotient:= "<<ans;
    return 0;
}