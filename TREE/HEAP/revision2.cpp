#include<iostream>
using namespace std;
class Heap{
    public:
    int arr[100];
    int size;
    Heap(){
        size = 0;
    }
    void insert(int data){
        arr[size] = data;
        size++;
        int index = size - 1;
        while(index>0){
            int parent = (index-1)/2;
            if(arr[parent] < arr[index]){
                swap(arr[parent] , arr[index]);
                index = parent;
            }else{
                break;
            }
        }
    }
    void print(){
        for(int i = 0 ; i < size ; i++){
            cout<<arr[i]<<" ";
        }
    }
};
int main(){
    Heap h;
    int n;
    cin>>n;

    for(int i  = 0 ;i < n ; i++){
        int data;
        cin>>data;
        h.insert(data);
    }

    h.print();
    
    return 0;
}