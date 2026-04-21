#include<iostream>
#include<cmath>
using namespace std;
int DecimalToBinary(int n){
    int binary = 0;
    int i = 0 ;
    while(n > 0){
        int bit = n&1;
        binary = bit*pow(10,i++) + binary;
        n = n>>1;
    }
    return binary;
}
int main(){
    int n;
    cin>>n;
    int result  = DecimalToBinary(n);
    cout<<result;
    return 0;
}

// #include<iostream>
// #include<limits.h>
// using namespace std;
// int Reverse(int n){
//     if(n < INT_MIN){
//         return 0;
//     }

//     int rev = 0;
//     while(n != 0){
//         if(n > INT_MAX/10){
//             return 0;
//         }
//         rev = (rev*10)+n%10;
//         n = n /10;
//     }

//     return rev;
// }
// int main(){
//     int n;
//     cin>>n;
//     int result = Reverse(n);
//     cout<<result;
//     return 0;
// }