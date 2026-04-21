#include<iostream>
#include<vector>
using namespace std;
int BinarySearch(vector<int>arr,int s,int e,int key){
    if(s>e){ // base case
        return -1;
    }
    int mid = (s+e)/2; 
    if(arr[mid] == key){
        return mid;  // proccess
    }

    if(arr[mid] > key){
        return BinarySearch(arr,s,mid-1,key);
    }else{
        return BinarySearch(arr,mid+1,e,key);
    }
}
int main(){
    int n;
    cout<<"Enter the size of Array: "<<endl;
    cin>>n;
    cout<<"Put Value inside the Array: "<<endl;
    vector<int>arr(n);
    for(int i = 0 ; i < arr.size(); i++){
        cin>>arr[i];
    }
    int key;
    cout<<"Enter the value which you want to find in this Array: "<<endl;
    cin>>key;
    int s = 0;
    int e = arr.size() - 1;
    int ans = BinarySearch(arr,s,e,key);
    cout<<"your key value is found on index "<<ans<<endl;
    return 0;
}