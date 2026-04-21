#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
bool compare(string &s1 , string &s2){
    if(s1.length()  == s2.length()){
        return s1,s2;
    }
    return s1.length() < s2.length();
}
int main(){

    int n;
    cout<<"Enter the limimt of Vector: ";
    cin>>n;

    vector<string> arr(n);
    for(int i = 0 ; i < n ; i++){
        string s;
        cout<<"Enter the string: "<<endl;
        cin>>s;
        arr.push_back(s);
    }
    cout<<"Original Array: "<<endl;
    for(auto i:arr){
        cout<<i<<endl;

    }
    cout<<"Sorted Array: "<<endl;
    sort(arr.begin() , arr.end());
    for(auto i:arr){
        cout<<i<<endl;
    }
    
    cout<<endl;
    sort(arr.begin(),arr.end() , compare);

    for(auto str:arr){
        cout<<str<<endl;
    }
    return 0


    
    return 0;
}