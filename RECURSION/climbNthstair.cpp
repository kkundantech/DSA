#include<iostream>
using  namespace std;
int Climb(int n){
    if(n == 1){
        return 1;
    }

    if(n == 2){
        return 2;
    }

   return  Climb(n-1) + Climb(n-2);
    
}

int main(){
    int n;
    cout<<"enter the number: ";
    cin>>n;
    int ans = Climb(n);
    cout<<ans<<endl;
    return 0;

}