#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> Factorial(int n){
    vector<int>answer;
    answer.push_back(1);
    int carry = 0;
    for(int i = 2; i <= n; i++){
        for(int j = 0; j < answer.size() ; j++){
            int x = answer[j]*i+carry;
            answer[j] = x%10;
            carry = x/10;
        }

        while(carry){
            answer.push_back(carry%10);
            carry = carry/10;
        }
    }
    reverse(answer.begin(), answer.end());
    return answer;    
}
int main(){
    int n;
    cout<<"Enter the Number here: ";
    cin>>n;

    vector<int>ans = Factorial(n);
    for(int i = 0 ; i < ans.size() ; i++){
        cout<<ans[i];
    } 
    return 0;
}