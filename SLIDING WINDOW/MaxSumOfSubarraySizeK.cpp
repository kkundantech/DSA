//brute force approach O(n*k);

// #include<iostream>
// #include<limits.h>
// using namespace std;
// int main(){
//     int arr[] = {7,1,2,5,8,4,9,3,6};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     int k = 3;
//     int MaxSum = INT_MIN;
//     for(int i = 0 ; i <= n-k ; i++){
//         int sum = 0;
//         for(int j = i ; j < i+k ; j++){
//             sum = sum + arr[j];
//         }
//         MaxSum = max(MaxSum,sum);
//     }

//     cout<<MaxSum;
//     return 0;
// }


// Better Approach For this Question by using sliding window.. O(n);

// #include<iostream>
// #include<limits>
// using namespace std;
// int main(){
//     int arr[] = {7,1,2,5,8,4,9,3,6};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     int k = 3;
//     int previous_Sum  = 0;
//     for(int i = 0 ; i < k ; i++){
//         previous_Sum = previous_Sum + arr[i];
//     }

//     int MaxSum = previous_Sum;
//     int current_Sum = 0;
//     int i = 1;
//     int j = k;
//     int Maxindex = 0;
//     while(j<n){
//         current_Sum = previous_Sum + arr[j] - arr[i-1];
//         if(MaxSum < current_Sum){
//             MaxSum = current_Sum;
//             Maxindex = i;
//         }
//         previous_Sum = current_Sum;
//         i++;
//         j++;
//     }

//     cout<<MaxSum;
//     return 0;
// }


#include<iostream>
#include<limits>
using namespace std;
int maxSumOfSubArraySizeK(int arr[],int n,int k){
    int previousSum = 0;
    for(int  i = 0 ; i < k ; i++){
        previousSum = previousSum + arr[i];
    }
    int maxSum = previousSum;
    int i = 1; 
    int j = k;
    int currSum = 0;
    int maxInd = 0;
    while(j < n ){
        currSum = previousSum + arr[j] - arr[i-1];
        if(maxSum<currSum){
            maxSum = currSum;
            maxInd = i;
        }
        previousSum = currSum;
        i++;
        j++;
    }
    return maxSum;
}
int main(){
    int n;
    cout<<"Enter the Number here: "<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter the element inside the Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout<<"Here is our original Aarry:"<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"Enter the value of K: "<<endl;
    int k;
    cin>>k;
    int ans  = maxSumOfSubArraySizeK(arr,n,k);
    cout<<"MAX Sum of subarray size "<<k<<" is "<<ans<<endl;

    return 0;
    
    
}

