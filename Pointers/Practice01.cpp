#include<iostream>
using namespace std;
void fun(int arr[]){
cout<<arr[0];
}
int main(){
    int arr[] = {1,2,3,4};
    fun(arr + 1);
    cout<<arr[0];
    return 0;
}