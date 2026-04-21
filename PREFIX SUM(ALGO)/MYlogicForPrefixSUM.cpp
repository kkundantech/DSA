#include<iostream>
#include<vector>

//my logic.... 
using namespace std;
// void prefixSum(vector<int>arr){
//     int count = 0;
//     vector<int>srr;
//     for(int i = 0 ; i < arr.size() ; i++){
//         count = count+arr[i];
//         srr.push_back(count);
//     }  

//     for(int  i = 0 ; i < srr.size() ; i++){
//         cout<<srr[i]<<" ";
//     }  
// }

//Raghav sir log ..
void prefixSum(vector<int>arr){
    for(int i = 1 ; i <= arr.size()-1 ; i++){
        arr[i] = arr[i] + arr[i-1];
    }

    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    vector<int>arr{1,2,3,4};
    prefixSum(arr);
    return 0;
}