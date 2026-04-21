#include<iostream>
using namespace std;
bool checkChar(string str , int n , int i , char key){
    if(i>=n){
        return false;
    }
    if(str[i] == key){
        return true;
    }
    return checkChar(str,n,i+1,key);
}
int main(){
    string str = "hanuman"; // input
    int n = str.length(); // length of string 
    char key  = 'o'; // key value
    int i = 0; // index value
    bool ans = checkChar(str,n,i,key); // call function
    if(ans){
        cout<<"It is present "<<endl;
    }else{
        cout<<"Sorry we canot found"<<endl;
    }
    // cout<<ans;
    return 0;
}