// 1st Mathod is week because it is not arrange.
// #include<iostream>
// using namespace std;
// int Decmal_to_Binary(int n){
//     while(n>0){
//         int bits = n % 2;
//         cout<<bits<<endl;
//         n = n / 2;
//     }
// }
// int main(){
//     int n;
//     cout<<"Enter the number here: ";
//     cin>>n;
//     int Result = Decmal_to_Binary(n);
//     // cout<<Result;
//     // return 0;
// }

// SECOND MATHOD BUT IT IS TOO GOOD.
// division mathod
#include<iostream>
#include<cmath>
using namespace std;

int Decimaltobinary(int n){
    int i = 0; 
    int binary_no = 0;
    while(n>0){
        int bits = n%2;
        binary_no = bits*pow(10,i++)+binary_no;
        n = n / 2;
    }
    return binary_no;
}
int DecimalToBinary(int n){
    int Binaryno = 0;
    int i = 0;
    while(n>0){
        int bit = n%2;
        Binaryno = bit * pow(10,i++)+ Binaryno;
        n = n /2;
    }
    return Binaryno;
}
int main(){
    int n;
    cout<<"Enter the decimal number: ";
    cin>>n;
    int result = DecimalToBinary(n);
    cout<<"Binary representation of " << n << " is " << result<<endl9;
    int result2 = Decimaltobinary(n);
    cout<<"Binary representation "<< result2;
    
    return 0;  

}