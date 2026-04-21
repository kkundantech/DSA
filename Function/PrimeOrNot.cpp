// #include<iostream>
// using namespace std;
// void CheckPrimeNumber(int n){
//     int check = 0;
//     for(int i = 2; i <= n-1 ; i++){
//         if(n%i==0){
//             check = 1;
//             break;
//         }
//     }

//     if(check == 0){
//         cout<<"Given number is Prime number: ";
//     }else{
//         cout<<"Given number is Not Prime Number: ";
//     }
// }
// int main(){
//     int n;
//     cout<<"Enter  the number here: ";
//     cin>>n;
//     CheckPrimeNumber(n);
//     return 0;
// }

// #include<iostream>
// using namespace std;
// void CheckPrimeNumber(int n){
//     int check = 0;
//     for(int i = 2 ; i < n ; i++){
//         if(n%i == 0){
//             check = 1;
//             break;
//         }
//     }

//     if(check == 0){
//         cout<< n << " is prime number: ";
//     }else{ 
//         cout<< n << " is not prime number: ";
//     }
// }
// int main(){
//     int n;
//     cout<<"Enter the number here: ";
//     cin>>n;
//     CheckPrimeNumber(n);
//     return 0;
// }

// #include<iostream>
// using namespace std;
// void CheckPrime(int n){
//     int check = 0;
//     for(int i = 2 ; i < n ; i++){
//         if(n%i==0){
//             check = 1;
//             break;
//         }
//     }

//     if(check == 0){
//     cout<<n<<": PRIME NUMBER";
// }else{
//     cout<<n<<": NOT PRIME NUMBER";
// }

// }

// int main(){
//     int n;
//     cout<<"Enter the number here: ";
//     cin>>n;
//     CheckPrime(n);
//     return 0;
// }




#include<iostream>
using namespace std;
bool CheckPrime(int n){
    for(int i = 2 ; i < n ; i++){
        if(n%i == 0){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    if(CheckPrime){
        cout<<"Prime Number: ";
    }else{
        cout<<"Not Prime Number: ";
    }

//     for(int i = 2 ; i< n ; i++){
//         bool isprime = CheckPrime(i);
//         if(isprime){
//             cout<<i<<" ";
//         }
//     }
    return 0;
}
