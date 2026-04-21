#include<iostream>
#include<string>
using namespace std;
string RemoveOccurance(string s,string part){
    int pos = s.find(part); // use the use of this function we can find the part of string
    while(pos != string :: npos){ // npos means pos (part) is not availabe 
        s.erase(pos,part.length()); // it will remove substring whatever you want to delete
        pos = s.find(part);
    }
    return s;
}
int main(){
    string s;
    cout<<"Enter the word here: "<<endl;
    getline(cin,s);

    string part;
    cout<<"Enter the word whatever you want to delete: "<<endl;
    getline(cin,part);

    string res = RemoveOccurance(s,part);
    cout<<"ANS: "<<res;
    return 0;
}