#include<iostream>
#include<vector>
using namespace std;
int LastOccurence(vector<int> arr , int target){
    int start = 0;
    int end = arr.size();
    int mid = (start + end) / 2;
    int store = -1;
    while(start <= end){
        if(arr[mid] == target){
            store = mid;
            start = mid + 1;
        }
        else if (target < arr[mid]){
            end = mid - 1;
        }else{
            start = mid + 1;
        }

       mid = (start + end) / 2;
    }

    return store;
}
int main(){
    vector<int> arr{1,2,3,4,4,5,6,7,7,7,7,7,8,9,10,10};
    int target = 11;
    int index = LastOccurence(arr,target);
    if(index == -1){
        cout<<"Sorry we are not able to find your target value because it is not available in this Array.";
    }else{
        cout<<target<<" is available on the "<<index << " index it is last occurence of your target";
    }

    return 0;
}