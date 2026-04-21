#include<iostream>
#include<vector>
using namespace std;
void SuffixSum(vector<int>arr){
    int n = arr.size() ;
    for(int i = n-2 ; i >= 0 ;i--){
        arr[i] = arr[i] + arr[i+1];
    }

    cout<<"Suffix Sum = ";
    for(int i = 0 ; i < n ; i++){
            cout<<arr[i]<<" ";
    }
}

int main(){
    vector<int>arr{1,2,3,4,5};
    SuffixSum(arr);
    return 0;
}