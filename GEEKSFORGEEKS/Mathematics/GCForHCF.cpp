#include<iostream>
using namespace std;
int GCD(int a,int b){
    if(b == 0){
        return a;
    }else{
        return GCD(b,a%b);
    }
}
// int main(){
//     int a;
//     cout<<"Enter the value of a: "<<endl;
//     cin>>a;

//     int b;
//     cout<<"Enter the value of b: "<<endl;
//     cin>>b;

//     int res = min(a,b);
//     while(res > 0){
//         if(a%res == 0 && b%res==0){
//           break;
//         }
//         res--;
//     }

//     cout<<"HCF of "<<a<<" and "<<b<<" is "<<res;

//     return 0;
// }

int main(){
    int a;
    cout<<"Enter the value of a: "<<endl;
    cin>>a;

    int b;
    cout<<"Enter the value of b: "<<endl;
    cin>>b;

    while(a != b){
        if(a > b){
            a = a - b;
        }else{
            b = b - a;
        }
    }
    
    cout<<"HCF: "<<a<<endl;

    int res = GCD(a,b);

    cout<<"Recursive Function: "<<res;
}