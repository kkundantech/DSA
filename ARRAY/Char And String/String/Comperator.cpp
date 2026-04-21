#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

bool comp(char frist,char second){
        // return frist > second;   // desending order
        return frist<second;
    }

bool intcomp(int a,int b){
    return a < b;  // asending order
    // return a>b; // desending order
}
int main(){
    string s = "Kundan";
    // getline(cin,s);


    sort(s.begin() , s.end(),comp);

    cout<<s << endl;


    vector<int>arr{34,45,23,54,23};
    sort(arr.begin(),arr.end(),intcomp);
    // for(int i = 0   ; i < arr.size() ; i++){
    //     cout<<arr[i] << " ";
    // }

    for(auto val:arr){
        cout<<val<<" ";
    }
    return 0;
}