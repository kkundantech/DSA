// #include<iostream>
// #include<vector>
// using namespace std;
// int FristOccurence(vector<int> arr , int target){
//     int start = 0;
//     int end = arr.size() - 1;
//     int mid = (start + end) / 2;
//     int store = -1;
//     while(start <= end){
//         if(arr[mid] == target){     //  search kr rha hai mid point pr
//             store = mid;           // hai to store krdo
//             end = mid - 1;        //  aur pichhe ki tarf move krdo
//         }else if(target < arr[mid]){
//             end = mid - 1;
//         }else {
//             start = mid + 1;
//         }

//         mid = (start + end) / 2;
//     }

//     return store;
// }
// using namespace std;
// int LastOccurence(vector<int> arr , int target){
//     int start = 0;
//     int end = arr.size();
//     int mid = (start + end) / 2;
//     int store = -1;
//     while(start <= end){
//         if(arr[mid] == target){
//             store = mid;
//             start = mid + 1;
//         }
//         else if (target < arr[mid]){
//             end = mid - 1;
//         }else{
//             start = mid + 1;
//         }

//        mid = (start + end) / 2;
//     }

//     return store;
// }
// int TotalOccurence(vector<int> arr , int target){
//     int totaloccurence = LastOccurence(arr , target)  - FristOccurence(arr , target) + 1;
//     return totaloccurence;
// }
// int main(){
//     vector<int> arr{1,2,2,2,3,3,3,3,4,4,4,5,5,5,};
//     int target = 2;
//     int lastindex = LastOccurence(arr,target);
//     cout<<"Last occurence: " <<lastindex<< endl;
//     int fristindex = FristOccurence(arr,target);
//     cout<<"Frist occurence: "<<fristindex << endl;

//     int TO = TotalOccurence(arr , target);
//     cout<<"Total Occurence: "<<TO;
    
//     return 0;
// }
#include<iostream>
using namespace std;

int fristOccurence(int arr[],int size,int target){
    int s = 0;
    int e = size - 1;
    int store = -1;

    while(s<=e){
         int mid = (s+e)/2;
        if(arr[mid] == target){
            store = mid;
            e = mid-1;
        }else if (arr[mid] > target){
            e = mid - 1;
        }else{
            s = mid + 1;
        } 
    }
    return store;
}

// int fristOnce(int arr[],int size,int target){
//     int s = 0;
//     int e = size - 1;
//     int mid = (s+e)/2;
//     int store = -1;

//     while(s<=e){
//         if(arr[mid] == target){
//             store = mid;
//             e = mid-1;
//         }

//         if(arr[mid] > target){
//             e = mid - 1;
//         }else{
//             s = mid + 1;
//         }

//         int mid = (s+e)/2; 
//     }

//     return store;
// }



int main(){
    int arr[7] = {1,4,2,2,3,3,3};
    int size =sizeof(arr)/sizeof(arr[0]);
    int target = 2;
    int f = fristOccurence(arr,size , target);
    cout<<"frist Occurence: "<<f<<endl;

    // int l = lastOccurence(arr,size , target);
    // cout<<"Last Occurence: "<<l<<endl;

    // int t = totalOccurence(arr,size , target);
    // cout<<"Total Occurence: "<<t<<endl;

    return 0;

}