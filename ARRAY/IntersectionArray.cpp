#include<iostream>
#include<vector>
#include<limits.h>
#include<set>
using namespace std;
int main(){
    vector<int> arr{1,3,4,5,2,3};
    vector<int> brr{1,4,5,3,2,6,3};
    vector<int> ans;
    // for(int i = 0 ; i < arr.size() ; i++){
    //     for(int j =  0 ; j < brr.size() ; j++){
    //         if(arr[i] == brr[j]){
    //             brr[j] = INT_MIN;  // mark(we already count it.)
    //             ans.push_back(arr[i]);
    //         }
    //     }
    // }
    // for(int i = 0 ; i < ans.size(); i++){
    //     cout<<ans[i]<<" ";
    // }

    for(int i = 0 ; i < arr.size() ; i++){
        for(int j = 0 ; j < brr.size() ; j++){
            if(arr[i] == brr[j]){
                brr[j] = -1;
                ans.push_back(arr[i]);
            }
        }
    }

    for(int i= 0 ; i < ans.size() ; i++){
        cout<<ans[i]<<" ";
    }

    return 0;
}