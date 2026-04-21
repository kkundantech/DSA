#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int>s;
    cout<<"Enter the size of set: "<<endl;
    int n;
    cin>>n;
    cout<<"Now put the data over here: "<<endl;
    for(int i = 0 ; i < n ; i++){
        int data;
        cin>>data;
        s.insert(data);
    }
    cout<<"These values are available in Set: "<<endl;
    for(int x : s){
        cout<<x<<" ";
    }

    cout<<endl<<"Enter the value who want you delete: ";
    int element;
    cin>>element;
    s.erase(element); // put the element inside the set who want to delete.

    cout<<endl<<"These values are available in Set after deleting: "<<endl;
    for(int x : s){
        cout<<x<<" ";
    }
    cout<<endl<<"Enter the value which you want to find in the set: ";
    int target;
    cin>>target;
    if(s.find(target) != s.end()){
        cout<<target<<" Is available in Set";
    }else{
        cout<<target<<" Is not available in Set";
    }
    cout<<endl<<"Size of set is "<<s.size()<<endl;
    return 0;

}