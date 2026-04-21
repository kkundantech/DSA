#include<iostream>
using namespace std;
int main(){

//     // dynamic..
//     int* a = new int;
//     *a = 8;
//     cout<<a<<endl;
//  // dynamic by Array;

//  int n;
//  cin>>n;

//  int* arr = new int[n];
//  for(int i = 0 ; i < n ;i++){
//     cin>>arr[i];
//  }

//  for(int i = 0 ; i < n ; i++){
//     cout<<arr[i]<<" ";
//  }

int b  = 3; // stack
cout<<b<<endl;

int*a = new int; // heap 
*a = 9;
cout<<*a;


 return 0;
}