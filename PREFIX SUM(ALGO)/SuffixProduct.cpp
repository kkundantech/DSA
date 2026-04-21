#include<iostream>
#include<vector>
using namespace std;
void SuffixPro(vector<int>arr){
    int n = arr.size();
    for(int i = n - 2; i >= 0 ; i--){
        arr[i] = arr[i] * arr[i+1];
    }
    for(int i = 0 ; i < n ;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    vector<int>arr{1,2,3,4,5};
    SuffixPro(arr);
    return 0;
}