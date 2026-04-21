#include<iostream>
using namespace std;
int BinarySearch(int arr[] , int start , int end , int target){
    int mid = (start+end)/2;
    while(start<=end){

        if(arr[mid] == target){
            return mid;
        }

        if(arr[mid] > target){
            end = mid - 1;
        }else{
            start = mid + 1;
        }

       mid = (start+end)/2;
    }

    return -1;
}
int ExponentialSearch( int n , int arr[] , int x){
    if(arr[0] == x){
        return 0;
    }

    int i = 1;
    while(i < n && arr[i] <= x){
        i = i * 2;
    }
    return BinarySearch(arr , i/2 , min(i , n-1) , x);
}
int main(){
    // int n;
    // cout<<"Enter the Limit of Array here: ";
    // cin>>n;
    int arr[] = {3,4,5,6,11,13,14,15,56,70};
    int n = sizeof(arr)/sizeof(int);
    int x = 70;
    // cout<<"Enter the element inside the Array: "<<endl;
    // int arr[n];
    // for(int i = 0 ; i < n ; i++){
    //     cin>>arr[i];
    // }

    // int x ; 
    // cout<<"Enter the target here: ";
    // cin>>x;

    int ans = ExponentialSearch( n , arr , x); 
    cout<<ans;
    return 0;

}

// #include <iostream>
// using namespace std;

// int BinarySearch(int arr[], int start, int end, int target) {
//     while (start <= end) {
//         // Correct calculation of mid
//         // int mid = start + (end - start) / 2;
//         int mid = start + end/ 2;

//         if (arr[mid] == target) {
//             return mid;
//         }

//         if (arr[mid] > target) {
//             end = mid - 1;
//         } else {
//             start = mid + 1;
//         }
//     }

//     return -1;
// }

// int ExponentialSearch(int n, int arr[], int x) {
//     // Handle case where x is at the first element
//     if (arr[0] == x) {
//         return 0;
//     }

//     // Find the range where the element might be present
//     int i = 1;
//     while (i < n && arr[i] <= x) {
//         i = i * 2;
//     }

//     // Perform binary search in the identified range
//     return BinarySearch(arr, i / 2, min(i, n - 1), x);
// }

// int main() {
//     int arr[] = {3, 4, 5, 6, 11, 13, 14, 15, 56, 70};
//     int n = sizeof(arr) / sizeof(int);
//     int x = 13;

//     int ans = ExponentialSearch(n, arr, x);
    
//     if (ans != -1) {
//         cout << "Element found at index " << ans << endl;
//     } else {
//         cout << "Element not found" << endl;
//     }

//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     cout<<"RAM";
//     return 0;
// }