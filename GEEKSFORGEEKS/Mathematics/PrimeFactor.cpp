#include<iostream>
using namespace std;
bool prime(int n){
    bool res = true;
    for(int i = 2 ; i < n ; i++){
        if(n%i == 0){
            res = false;
            return res;
            break;
        }
    }

    return res;
}

void Primefactor(int n){
    for(int i = 2; i < n ; i++){
        if(prime(i)){
            int x = i;
            while(n%x == 0){
                cout<<i << " ";
                x = x * i;
            }
        }
    }
}
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;

    bool ans  = prime(n);
    if(ans){
        cout<<n<<" is Prime number ";
    }else{
        cout<<n<<" is Not prime number ";
    }
    cout<<endl;
    cout<<"Prime Factors of "<<n<<" are: ";
    Primefactor(n);
    return 0;
}