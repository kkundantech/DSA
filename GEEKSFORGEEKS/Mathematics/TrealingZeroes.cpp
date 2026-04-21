#include<iostream>
using namespace  std;
int counttrevailngzeros(int n){
    int ans = 0;
    for(int i = 5; i <= n ; i = i * 5){
        ans = ans + n/i;
    }

    return ans;
}
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;

    int res  = counttrevailngzeros(n);
    cout<<res;
    return 0;
}