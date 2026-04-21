// #include<iostream>
// #include<vector>
// using namespace std;
// int UniqueNumber(vector<int> arr){
//     int ans = 0;
//     for(int i = 0 ;i < arr.size() ; i++){
//         ans = ans ^ arr[i];
//     }

//     return ans;
// }
// int main(){
//     int n;
//     cout<<"Enter the size of Array: "; // 5
//     cin>>n;
//     vector<int>arr(n);
//     cout<<"Enter the data in Array: ";  // 1 , 1  , 2 , 1 , 1
//     for(int i = 0 ; i < arr.size() ;i++){
//         cin>>arr[i];
//     }

//     int findarray = UniqueNumber(arr);
//     cout<<"Unque number in this Array is: " << findarray << endl; // 2
//     return 0;
// }

 
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the  number here: ";
    cin>>n;
    vector<int>arr(n);
    for(int i = 0 ; i < arr.size() ; i++){
        cin>>arr[i];
    }

    cout<<"Printing the array here: ";
    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i] << " ";
    }
    //now find unique value.

    int uniq = 0;
    for(int i = 0 ; i < arr.size() ; i++){
        uniq = uniq ^ arr[i] ;  // we are using XOR here. Because it gives//( 0 , 0 ) = 0 ; 
    }                                                                    // ( 1 , 1 ) = 0 ;
                                                                        //  ( 1 , 0 ) = 1 ;
                                                                       //   ( 0 , 1 ) = 1 ;
    cout<<"Unique value is: " <<uniq;
    return 0;
}


// #include<iostream>
// #include<vector>
// using namespace std;
// int UniqueValue(vector<int> arr){
//     int ans = 0;
//     for(int i = 0; i < arr.size() ; i++){
//             ans = ans^arr[i];
//     }
//     return ans;
// }
// int main(){
//     int n;
//     cout<<"Enter the Limit of Array: ";
//     cin>>n;

//     vector<int> arr(n);
//     cout<<"Enter the Element inside the Array: "<<endl;
//     for(int i = 0  ; i < arr.size() ; i++){
//         cin>>arr[i];
//     }
//     cout<<"Printing Array over here: "<<endl;
//     for(int i = 0 ; i < arr.size() ; i++){
//         cout<<arr[i]<<" ";
//     }

//     int finduniqe = UniqueValue(arr);
//     cout<<"\n"<<"Unique Vlaue inside the Array is: " <<finduniqe<<endl;
//     return 0;
// }