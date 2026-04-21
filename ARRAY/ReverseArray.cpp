// 1st mathod.
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] = {1,-2,-3,4,5,-6,7,8};
//     int size = 8;
//     for(int i = size-1 ; i >= 0 ; i--){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

// 2st mathod.

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[] = {23,45,56,2,54,23,54,32,4,23};
//     int size = 10;
//     int start = 0;
//     int end = size - 1;
//     while(start <= end){
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
//     for(int i = 0 ; i < size ; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    int start = 0; 
    int end = 7-1;
    cout<<"Original Array: ";
    for(int  i = 0 ; i < 7 ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<"\n"<<"Reverse Array: ";
    while(start <= end){
        swap(arr[start] , arr[end]);
        start++;
        end--;
    }

    for(int i = 0 ; i < 7 ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}