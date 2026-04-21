#include<iostream>
#include<string>
#include<vector>
using namespace std;
string longestCommonPrefix(vector<string>s){
    string result = "";
    for(int i = 0 ; i < s[0].size() ; i++){ // frist string of the array
        char curr_ch  = s[0][i];
        bool match = true;
        // now move on the rest of the string

        for(int j = 1 ; j < s.size() ; j++){
            if(s[j].size() <= i || s[j][i] != curr_ch){
                match = false;
                break;
            }
        }

        if(match == false){
            break;
        }else{
            result.push_back(curr_ch);
        }
    }

    return result;
}
int main(){
    int n;
    cout<<"How many word do you want to add in this array: "<<endl;
    cin>>n;

    vector<string>s(n);
    
    for(int i = 0 ; i < s.size() ; i++){
        cin>>s[i];
    }
    for(int i = 0 ;  i < s.size() ; i++){
        cout<<s[i]<<" ";
    }

    string ans = longestCommonPrefix(s);
    cout<<endl<<endl;
    cout<<"Largest Prefix: "<<ans<<endl;
    
    return 0;
}