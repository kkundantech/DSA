#include<iostream>
#include<vector>
using namespace std;
void StoreChar(string str , int n , int i , char key ,vector<int>&arr){
    if(i>=n){
        return;
    }
    if(str[i] == key){
        arr.push_back(i);
    }
    return StoreChar(str , n , i + 1 , key , arr);
}
int main(){
    cout<<"Enter the String here: "<<endl;
    string str;
    getline(cin,str);
    cout<<"Enter the character here: "<<endl;
    int n = str.length();
    int i = 0 ;
    char key;
    cin>>key;
    vector<int>arr;
    StoreChar(str,n , i , key, arr);
    for(int i : arr){
        cout<<i<<" ";
    }
    return 0;
}