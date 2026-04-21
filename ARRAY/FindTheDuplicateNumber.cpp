// Leedcode Question;
// Sorting Mathod.
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Limit the Array: ";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the element in Array Which is less than the limit of Array: "<<endl;
    for(int i = 0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }
    cout<<"\n"<<"Original Array: "<<endl;
    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"Sorted Array: "<<endl;
    sort(arr.begin() , arr.end());

    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i] <<" ";
    }
    // find duplicate value: 
    cout<<"\n";
    for(int i = 0; i < arr.size() - 1 ; i++){
        if(arr[i] == arr[i+1]){
        cout<<"Duplicate Element: "<<arr[i];
        }
    }
    return 0;
}


// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the Limit of Array: "<<endl;
//     cin>>n;
//     vector<int>arr(n);
//     cout<<"Enter the value here only one should be duplicate" << endl;
//     for(int i = 0 ; i < arr.size() ; i++){
//         cin>>arr[i];
//     }
//     cout<<"Printing the Array here: " <<endl;
//     for(int i = 0 ; i < arr.size() ; i++){
//         cout<<arr[i] <<" ";
//     }
//     // positioning mathod;
//     // ye mathod ka index depend krta hai value pr esiliye ye mathod me limit se chhota value use kr sakte hai
//     while(arr[0] != arr[arr[0]]){
//         swap(arr[arr[0]] , arr[0]);
//     }
//     cout<<endl<<"Duplicate Value is:- "<<arr[0];
//     return 0;
// }