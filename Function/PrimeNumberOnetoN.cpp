// #include<iostream>
// using namespace std;
// bool CountPrime(int n){
//     for(int i = 2; i < n ; i++){
//         if(n%i == 0){
//             return false;
//         }
//     }

//     return true;
// }
// int main(){
//     int n;
//     cout<<"Enter the number here: ";
//     cin>>n;
//     for(int i = 2; i < n; i++){
//     bool ans = CountPrime(i);
//         if(ans){
//             cout<<i<<" ";
//         }
//     }
  
    
//     return 0;
// }
#include<iostream>
using namespace std;
bool primeNumber(int n){
    for(int i = 2 ; i < n ; i++){
        if(n%i == 0){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    cout<<"Enter the number here: "<<endl;
    cin>>n;
    if(n == 0 | n == 1){
        cout<<"Not a prime number..."<<endl;
    }

    for(int i = 2; i < n ; i++){
        bool res = primeNumber(i);
        if(res){
            cout<<i<<" ";
        }
    }
    
    return 0;
}