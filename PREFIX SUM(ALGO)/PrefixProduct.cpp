#include<iostream>
#include<vector>
using namespace std;
void PrefixSum(vector<int>arr){
    int n = arr.size() ;
    for(int i = 1 ; i < n ;i++){
        arr[i] = arr[i] * arr[i-1];
    }

    cout<<"Prefix Product = ";
    for(int i = 0 ; i < n ; i++){
            cout<<arr[i]<<" ";
    }
}

int main(){
    vector<int>arr{1,2,3,4,5};
    PrefixSum(arr);
    return 0;
}