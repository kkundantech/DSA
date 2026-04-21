// count of digit.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include<iostream>
#include<math.h>
using namespace std;


int digitCount(int n){
    // int count = 0;
    // while(n != 0){
    //     n = n/10;
    //     count++;
    // }

    // return count;
    return log10(n)+1;
}

int main(){
    cout<<"jai Shree Ram";
    int n = 12456;
    int ans  = digitCount(n);
    cout<<endl;
    cout<<ans<<endl;
    return 0;
}