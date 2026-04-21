#include<iostream>
#include<vector>
using namespace std;
// frist mathod
// pointer mathod
// vector<int>ClosestElement(vector<int> arr , int k , int x){
//     int l = 0;            // lower value
//     int h = arr.size()-1;  // head value

//     while(h-l >= k){
//         if(x - arr[l] >  arr[h] - x){
//             l++;
//         }else{
//             h--;
//         }
//     }

//     vector<int>ans;
//     for(int i = l ; i <= h; i++){
//         ans.push_back(arr[i]);
//     }

//     return ans;

// }

// Second mathod mathod
// binary + pointer mathod

int lowerbond(vector<int>arr , int x){
    int start = 0; 
    int end = arr.size() - 1;
    int mid = (start + end)/2;

    int ans =  end;

    while(start<=end{
        
    })
}
int main(){
    int n;
    cout<<"Enter the limit of Array: ";
    cin>>n;// 13

    vector<int> arr(n); 

    cout<<"Enter the Element in this Array: "<<endl; //12 16 22 30 35 39 42 45 48 50 53 55 56
    for(int i = 0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }

    cout<<endl<<"Original Array: "<<endl;
    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }

    int k;
    cout<<endl<<"Enter the Limit of closest Array -> k: ";
    cin>>k;  // 4

    int x;
    cout<<"Enter the value here which is decide the closest value x:";
    cin>>x; // 35

    cout<<"final Closest Array: "<<endl;

    vector<int> finalans = ClosestElement(arr,k,x);
    for(int i = 0 ; i < finalans.size() ; i++){
        cout<<finalans[i]<<" ";  // 30 35 39 42 ..🤷‍♂️
    }


    return 0;
}