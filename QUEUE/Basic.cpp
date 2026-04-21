#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int>q;
    q.push(12);
    q.push(123);
    q.push(34);

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    
    return 0;
}