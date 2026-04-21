// Binary search in nearly sorted array
#include<iostream>
#include<vector>
using namespace std;
int FindTarget(vector<int>arr,int target){
    int start = 0;
    int end = arr.size() - 1;
    int mid = (start + mid)/ 2;

    while(start <= end){
        if(arr[mid] == target){
            return mid;
        }
        if(mid - 1 >= 0 &&  arr[mid-1] == target){
            return mid-1;
        }
        if(mid+1 < arr.size() && arr[mid+1] == target){
            return mid+1;
        }

        if(arr[mid] < target){
            start = mid+2;
        }else{
            end = mid-2;
        }

        mid = (start + end)/2;
    }

    return -1;
}
int main(){
    vector<int> arr{10,3,40,20,50,80,70};  // nearly sorted ka matlab hai ki value jo bhi array ke ander
    int target = 70;                       // hai wo index (i) ke aas pass rhna chahiye condition = i + 1, i - 1 , i..
    int value = FindTarget(arr,target);    // like:= 34 33 32 45 47 44
    if(value == -1){   // -1 its maen no value is available in this array.
        cout<<target <<" is not available in this Array:  "<<endl;
    }else{
    cout<<target <<" is available on "<< value << " index .";
    }
    return 0;
}