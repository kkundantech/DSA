#include<iostream>
#include<vector>
using namespace std;
// int FindPivot(vector<int>arr){
//     int start = 0;
//     int end = arr.size() - 1;
//     int mid = start + (end - start) / 2;

//     while(start <= end){
//         // for single value.
//         if(start == end){
//             return end;
//         }
//         // frist conditon 
//         if(mid+1 <= end &&   arr[mid] > arr[mid+1]){
//             return mid;
//         }
//         // second condition 
//         if(mid-1 >= start &&  arr[mid] < arr[mid -1]){
//             return mid-1;
//         }

//         if(arr[start] > arr[mid]){
//             end = mid-1;
//             // left search
//         }else{
//             // right search
//             start = mid+1;
//         }

//         mid = start + (end - start) / 2;
//     }
//     return -1;
// }


int FindPivot(vector<int>arr){
    int s = 0;
    int e = arr.size() - 1;
    while(s <= e){
        int mid = s + (e-s)/2;

        if(s == e){ // for a single value inside in the array
            return mid;
        }

        if(mid+1 <= e && arr[mid] > arr[mid+1]){ // agr uske aage wala usse badha hai..
            return mid;
        }

        if(mid-1 >= s && arr[mid] < arr[mid -1]){ // agr uske pichhe wala badha hai..
            return mid-1;
        }

        if(arr[mid] < arr[s]){ // agr start badha hai mid se to e = mid - 1; 
            e = mid-1;
        }else{  // agr start chhota hai mid se to s =  mid+1;
            s = mid+1;
        }
 
   }

   return -1;
}
int main(){
    // int n ; 
    // cout<<"Enter the Limit of Array: ";
    // cin>>n;

    // vector<int> arr(n);

    // cout<<"Enter the element in Array: "<<endl;
    // for(int i = 0 ; i  < arr.size() ; i++){
    //         cin>>arr[i];
    // }
    // cout<<"Original Array: "<<endl;

    // for(int i = 0 ; i < arr.size() ; i++){
    //     cout<<arr[i]<<" ";
    // }
    vector<int>arr{4,6,8,10,12,2};
    int ans = FindPivot(arr);
    if(ans == -1){
        cout<<endl<<"sorry! we are not  able to find your pivot element";
    }else{
        cout<<endl<<"Pivot Element is:- " << arr[ans] <<", and the index is:- "<<ans;
    }
    return 0;
}