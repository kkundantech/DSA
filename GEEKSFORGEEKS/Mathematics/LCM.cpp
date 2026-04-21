#include<iostream>
using namespace std;
int HCF(int a , int b){
    if(b == 0 ){
        return a;
    }else{
        return HCF(b,a%b);
    }
}

int LCM(int a,int b){     
    return (a*b)/HCF(a,b);
}
int main(){
    int a;
    cout<<"Enter the value of a: ";
    cin>>a;

    int b;
    cout<<"enter the value of b: ";
    cin>>b;

    int res = max(a,b);

    while(true){
        if(res % a == 0 && res % b == 0){
            break;
        }
        res++;
    }

    // cout<<res<<endl;

    int ans = HCF(a,b);

    cout<<"HCF: "<<ans<<endl;

    int ans2 = LCM(a,b);

    cout<<"LCM: "<<ans2;
    return 0;
}