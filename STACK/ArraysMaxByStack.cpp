#include<iostream>
#include<stack>
using namespace std;

void RemoveRepeatedAjecentElement(int arr[], int n){
    stack<int> s;
    
    for(int i = 0; i < n; i++){   // n-1 se n kiya
        if(s.empty() || s.top() != arr[i]){
            s.push(arr[i]);
        }
    }

    int count = s.size();
    int index = count - 1;

    while(!s.empty()){
        arr[index] = s.top();
        s.pop();
        index--;
    }

    
    for(int i = 0; i < count; i++){
        cout << arr[i] << " ";
    }
}

int main(){
    int arr[] = {1,2,2,3,3,3,4,4,4,5,5};
    int n = sizeof(arr)/sizeof(arr[0]);

    RemoveRepeatedAjecentElement(arr, n);

    return 0;
}
