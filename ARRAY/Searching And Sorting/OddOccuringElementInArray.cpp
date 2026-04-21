#include<iostream>
#include<vector>
using namespace std;
int FindOddOccurence(vector<int>arr){
    int start = 0 ; 
    int end = arr.size() - 1;
    int mid = (start + end)/2;
    while(start <= end){
        // both on same space
        if(start == end){
            return start;
        }

        if(mid % 2 == 0){  // case 1 = mid even.
            if(arr[mid] == arr[mid+1]){
                // right search
                start = mid + 2;
            }else{
                // left search 
                end = mid;
            }
        }else{ // case 2  = mid odd.
            if(arr[mid] == arr[mid-1]){
                //right search
                start = mid + 1;
            }else{
                //left search
                end = mid - 1;
            }
        }

        mid = (start + end) / 2;
    }

    return -1;
}
int main(){
    int n;
    cout<<"Enter the Limit of an Array: ";
    cin>>n;

    vector<int> arr(n);
    cout<<"Enter the element in Array All Value must be pair expect one"<<endl;
    for(int i = 0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }

    cout<<"Your Original Array:- ";
    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    } 

    int ans = FindOddOccurence(arr);
    if( ans == -1){
        cout<<"No value is available on Odd occurence";
    }else{
        cout<<"Odd occurence in this Array is:= "<<arr[ans] <<" index is " << ans;

    }
    
    return 0;
}