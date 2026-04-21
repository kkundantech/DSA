#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
int sumArraySum(vector<int>arr,int k){
    int n =  arr.size();
    // find prefix
    for(int i = 1 ; i < n ; i++){
        arr[i] = arr[i]+arr[i-1];
    }

    int count = 0 ; // it will count how many sum in this Array
    unordered_map<int , int>m;
    for(int i = 0 ; i < n; i++){
        if(arr[i] == k){
            count++;
        }

        int rem = arr[i] - k;
        if(m.find(rem) != m.end()){
            count = count + m[rem];
        }
        m[arr[i]]++;
    }

    return count;
}
int main(){
    vector<int>arr{3 , 2 , 4 , 5  , 2 ,  8  , 1, 2 , 7};
    int k = 9;
    int ans = sumArraySum(arr,k);
    cout<<"There are "<<ans<<" Subarray in this Array whose sum is "<<k<<"."<<endl;
    return 0;
}