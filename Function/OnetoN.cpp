#include<iostream>
using namespace std;
void One_To_N(int n){
    for(int i = 0; i < n; i++){
        cout<<i<<endl;
    }
}
int main(){
    int n ;
    cout<<"Enter the number here: ";
    cin>>n;
    One_To_N(n);
    return 0;
}