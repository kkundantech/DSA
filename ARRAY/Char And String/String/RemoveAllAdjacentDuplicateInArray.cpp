#include<iostream>
#include<string>
using namespace std;
string RemoveDuplicate(string s){
    string ans = "";
    int i = 0;
    while(i < s.length()){
        if(ans.length() > 0){
            if(ans[ans.length() - 1] == s[i]){
                ans.pop_back();
            }else{
                ans.push_back(s[i]);
            }
        }else{
            ans.push_back(s[i]);
        }

        i++;
    }
    return ans;
}
int main(){
    string s;
    cout<<"Enter your string here: "<<endl;
    getline(cin,s);
    string res =  RemoveDuplicate(s);
    cout<<res;
    return 0;
}