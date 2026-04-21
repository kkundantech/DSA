#include<iostream>
#include<vector>
#include<string.h>
#include<algorithm>
#include<unordered_set>
using namespace std;
int MaximumNumberOfStringPair(vector<string>arr){
    int n = arr.size();
    unordered_set<string>s;
    int count = 0;
    for(int i = 0 ; i < n ; i++){
        string rev = arr[i];
        reverse(rev.begin()  , rev.end());
        if(s.find(rev) != s.end()){
            count++;
        }else{
            s.insert(arr[i]);
        }
    }

    return count;

}
int main(){
    vector<string>arr{"ab", "ba"  , "cd"};
    int ans = MaximumNumberOfStringPair(arr);
    cout<<"MaxiMum: "<<ans;
    return 0;
}