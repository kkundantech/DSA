#include<iostream>
#include<vector>
#include<limits.h>
#include<set>
using namespace std;
int main(){
    vector<int> arr{1,3,4,5,2,3};
    vector<int> brr{1,4,5,3,2,6,3};
    set<int> ans;
    for(int i = 0 ; i < arr.size() ; i++){
        ans.insert(arr[i]);
    }

    for(int j = 0 ; j < brr.size() ; j++){
        ans.insert(brr[j]);
    }

    for(int x : ans){
        cout<<x<<" ";
    }

    return 0;
}