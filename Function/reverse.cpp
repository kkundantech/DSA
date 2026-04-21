// //Leedcode Question.
// #include<iostream>
// #include<limits.h>  // use for max or min value of integer.
// using namespace std;
// int Reverse(int n){
//     if(n<=INT_MIN){
//         return 0;
//     }
//     int rev = 0;
//     while(n != 0){
//         if(rev > INT_MAX /10){  // for max value of int.
//             return 0;
//         }
//         rev = (rev * 10)+ n%10;
//         n = n/10;
//     }
//     return rev;
// }
// int main(){
//     int n;
//     cout<<"Enter the number here: ";
//     cin>>n;
//     int result = Reverse(n);
//     cout<<"Reverse of "<< n <<" is " << result;
//     return 0;
// }

#include<iostream>
#include<limits.h>
using namespace std;
int Reverse(int n){
    if(n <= INT_MIN){
        return 0;
    }
    int rev = 0;
    while(n != 0 ){
        if(rev > INT_MAX / 10){
            return 0;
        }
        rev = ( rev * 10) + n % 10;
        n = n / 10;
    }

    return rev;
}
int  main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int result = Reverse(n);
    cout<< result;
    return 0;
}