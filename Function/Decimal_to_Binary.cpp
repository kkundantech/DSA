// bitwise mathod.
#include<iostream>
#include<cmath>
using namespace std;
int DecimalToBinary(int n){


    // while(n!= 0){
    //     int bit = n%2;
    //     cout<<bit<<endl; // without reversed
    //     n= n /2;
    // }
// division mathod...
    int i = 0;
    int binary = 0;
    while(n != 0){
       int bits = n%2;
    //    binary = bits * pow(10,i++) + binary; // use for reverse
    binary = bits * 10 + binary; // use for reverse
       n = n / 2; 
    }
// bitwise mathod...
//  int binaryno = 0;
//     int i = 0;
//     while(n>0){
//         int bits = n&1;
//         binaryno = bits * pow(10,i++) + binaryno;  
//         n = n >> 1;
//     }
//     return binaryno;


//  // vector<int> arr;  //  vector can be use for dynamic array;
//     int j = 0;
//     int arr[20];
//     while(n != 0){
//         int bit = n % 2;
//         // arr.push_back(bit);
//         arr[j]  = bit;
//         j++;
//         n = n / 2;
//     }
//     // for(int i = arr.size() - 1; i >= 0; i--){ 
//     //     cout << arr[i] << " ";
//     // }
//     for(int i = j-1 ; i >= 0; i--){ 
//         cout << arr[i] << " ";
//     }
    
}
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int result = DecimalToBinary(n);
    cout<<"Binary Representation of "<< n <<" is: " << result << endl;
    return 0;
}