#include<iostream>
using namespace std;
int main(){
    int arr[5] = {1,4,7,5,2};
    cout<<arr<<endl;  // base address
    cout<<&arr<<endl; // base address  remind it
    cout<<&arr[0]<<endl;//base address

    int* ptr = arr;

    cout<<ptr<<endl; // base address;
    cout<<* ptr<<endl;  // 0th index value.
    return 0;
}