// Leetcode medium level Question.
#include<iostream>
#include<vector>
#include<algorithm>
#include<set>
using namespace std;
// 1st mathod;
int FindPair(vector<int>nums,int target){
    set<pair<int, int>> ans;
    int i = 0 ;
    int j = 1;
    sort(nums.begin(),nums.end());
    while(j<nums.size()){
        int differ = nums[j] - nums[i];
        if(differ == target){
           ans.insert({nums[i],nums[j]});
           i++;
           j++;
        }else if(differ > target){
            i++;
        }else{
            j++;
        }

        if(i == j){
            j++;
        }
    }
    return ans.size();
}

// 2nd mathod with binary search;
int BinarySearch(vector<int>nums , int start , int x){
    int end = nums.size() - 1;
    int mid = (start+end)/2;
    while(start <= end){
        if(nums[mid] == x){
            return mid;
        }else if(nums[mid]>x){
            end = mid - 1;
        }else{
            start = mid +1;
        }

        mid = (start + end) / 2;

    }
    return -1;
}

int FindPairByBinarySearch(vector<int>nums,int target){
    sort(nums.begin(),nums.end());
    set<pair<int,int>> value;

    for(int i = 0 ; i < nums.size() ; i++){
       if(BinarySearch(nums,i+1 , nums[i] + target) != -1){
        value.insert({nums[i],nums[i] + target});
       } 
    }

    return value.size();
}


int main(){
int n ;
cout<<"Enter the size of Array: ";
cin>>n;

vector<int>nums(n);
cout<<"Enter the element in Array: "<<endl;
for(int i = 0 ; i < nums.size() ; i++){
    cin>>nums[i];
}

cout<<"Original Array: "<<endl;
for(int i = 0 ; i < nums.size() ; i++){
    cout<<nums[i]<<" ";
}

int target;
cout<<endl<<"Enter the number which you want after difference of two element in this Array: ";
cin>>target;

int Answer1  = FindPair(nums , target);
cout<<"Answer by Frist Mathod: "<<Answer1;

int Answer2 = FindPairByBinarySearch(nums, target);
cout<<endl<<"Answer by Second Mathod: "<<Answer2;

return 0;
}