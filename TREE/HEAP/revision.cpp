#include<iostream>
using namespace std;
class Heap{
    public:
    int arr[100];
    int size;
    Heap(){
        size = 0;
    }

    void insert(int vlaue){
        arr[size] = vlaue;
        size++;

        int index = size - 1;
        while(index > 0){
            int parentIndex = (index-1)/2;
            if(arr[parentIndex] < arr[index]){
                swap(arr[parentIndex] , arr[index]);
                index = parentIndex;
            }else{
                break;
            }
        }
    }

    void Delete(){
        arr[0] = arr[size-1];
        size--;

        int i = 0;
        while(size > i){
            int largest = i;
            int left = (2*i)+1;
            int right = (2*i)+2;

            if(left  < size && arr[largest] < arr[left]){
                    largest = left;
            }

            if(right < size && arr[largest] < arr[largest]){
                largest = right;
            }

            if(largest != i){
                swap(arr[i] , arr[largest]);
                i = largest;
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

void Heapify(int arr[]  , int n , int index){
    int largest = index;
    int left = (2*index)+1;
    int right = (2*index)+2;

    if(left  < n && arr[left] > arr[largest]){
        largest = left;
    }

    if(right < n && arr[right] > arr[largest]){
        largest = right;
    }

    if( largest != index){
        swap(arr[largest],arr[index]);
        index = largest;
        Heapify(arr,n,index);
    }
}

void HeapSort(int arr[] , int n){
    // build heap;

    for(int i = (n - 1)/2 ;  i >= 0 ; i--){
        Heapify(arr,n,i);
    } 

    // now shorting it 

    for(int i = n-1  ; i > 0 ; i--){
        swap(arr[0] , arr[i]);
        Heapify(arr,i,0);
    }
}

int main(){
    Heap h;
    h.insert(12);
    h.insert(34);
    h.insert(45);
    h.insert(56);
    h.insert(60);
    h.insert(125);
    h.insert(344);
    h.insert(453);
    h.insert(562);
    h.insert(606);
    h.print();
    cout<<"After Performing the Delete: "<<endl;
    h.Delete();
    h.print();

    cout<<"Now we will perform heap sort"<<endl;
    int n ;
    cout<<"Enter the limit of Heap: "<<endl;
    cin>>n;

    int* heap  = new int[n];

    cout<<"enter the data inside the heap "<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>heap[i];
    }

    HeapSort(heap,n);

    cout<<"After sorting: "<<endl;

    for(int i = 0 ;  i < n ; i++){
        cout<<heap[i]<<" ";
    }
    return 0;
}