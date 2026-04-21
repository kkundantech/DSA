#include<iostream> // medium level on leetcode..
#include<vector>
using namespace std;
void  Product(vector<int>arr){
    int n = arr.size();
//     vector<int>pre(n);
//     vector<int>suff(n);
//     // prefix product...
    // int p = arr[0];
    // pre[0] = 1;
    // for(int i = 1 ; i < n ; i++){
    //     pre[i] = p;
    //     p = p * arr[i];
    // }

//     // suffix product...
//     p = arr[n-1];
//     suff[n-1] = 1;
//     for(int i = n-2 ; i >= 0 ; i--){
//         suff[i] = p;
//         p = p * arr[i];
//     }
//     cout<<"Prefix Product"<<endl;
//     for(int i = 0; i < pre.size() ; i++){
//         cout<<pre[i]<<" ";
//     }
//     cout<<endl;
//      cout<<"Suffix Product"<<endl;
//     for(int i = 0; i < suff.size() ; i++){
//         cout<<suff[i]<<" ";
//     }

//     //No need of ans Array..
//     // vector<int>ans(n);

    // change into Prefix array
    // for(int i = 0 ; i < n ; i++){
    //     pre[i] = pre[i]*suff[i];
    // }
    // cout<<endl;
    // cout<<"Product of Array Except itself: "<<endl;
    // for(int i = 0 ; i < pre.size() ; i++){
    //     cout<<pre[i]<<" ";
    // }



// find prefix product
vector<int>pre(n);
int p = arr[0];
pre[0] = 1;
for(int i = 1 ; i < n ; i++){
    pre[i] = p;
    p = p*arr[i];
}

// suffix product
vector<int>suff(n);
p =  arr[n-1];
suff[n-1] = 1;
for(int i = n-2 ;  i >= 0 ; i--){
    suff[i] = p;
     p = p * arr[i];
}

// product of sufffix and pre 
for(int i = 0 ; i < n ;i++){
    pre[i] = pre[i] * suff[i];
}

// print array

for(int i = 0 ; i < n ; i++){
    cout<<pre[i]<<" ";
}







} 

int main(){
    vector<int>arr{1,2,3,4};
    Product(arr); 
    return 0;
}