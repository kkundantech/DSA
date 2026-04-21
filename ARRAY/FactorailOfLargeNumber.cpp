#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void FindFactorial(int n){
    vector<int>ans;
    ans.push_back(1);
    int carry = 0;
    for(int i = 2 ; i <= n  ; i++){
        for(int j = 0 ; j < ans.size() ; j++){  // itrate in the ans array
            int Value  = ans[j] * i + carry;
            ans[j] = Value % 10; // insert into ans 
            carry = Value / 10; // carry will be stored 
        }

        if(carry){ 
            ans.push_back(carry%10); // carry is greater than its limit then push it one by one
            carry = carry/10;
        }
    }

    reverse(ans.begin(), ans.end());
    // for(int i : ans){
    //     cout<<ans[i];
    // }

    for(int i = 0 ; i < ans.size() ; i++){
        cout<<ans[i];
    } 
}

int main(){
    int n;
    cout<<"Enter the Number here: "<<endl;
    cin>>n;

    FindFactorial(n);
    return 0;
}