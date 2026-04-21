#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>arr{2,-3,4,4,-7,-1,4,-2,6};
    int n = arr.size();
    int k = 3;
    vector<int>ans;
    for(int i = 0; i < n ; i++){
        for(int j = i ; j < i+k ; j++){
            if(arr[j] < 0){
                ans.push_back(arr[j]);
                break;
            }
        }
    }

    for(int i = 0 ; i  < ans.size()-2 ; i++){ // jabarjasti print karwana ese bolte hai
        cout<<ans[i]<<" ";
    }
    return 0;
}