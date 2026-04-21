// // #include<iostream>
// // using namespace std;
// // class Heap{
// //     public:
// //     int arr[100];
// //     int  size;

// //     Heap(){
// //         size = 0;
// //     }

// // void insert(int value){
// //     arr[size] = value;
// //     size++;
// //     int index = size - 1;
// //     while(index > 0){
// //         int parentindex = (index-1)/2;
// //         if(arr[parentindex] <= arr[index]){
// //             swap(arr[index] , arr[parentindex]);
// //             index = parentindex;
// //         }else{
// //             break;
// //         }
// //     }
// // }

// // void print(){
// //     for(int i = 0 ; i < size ; i++){
// //         cout<<arr[i]<<" ";
// //     }
// // }

// // };


// // void InsertionInHeap(int heap[] , int &size , int value){
// //     heap[size] = value;
// //     size++;
// //     int index = size - 1;
// //     while(index > 0){
// //         int parentindex = (index - 1)/2;
// //         if(heap[parentindex] < heap[index]){
// //             swap(heap[parentindex] , heap[index]);
// //             index = parentindex;
// //         }else{
// //             break;
// //         }
// //     }
// // }
// // int main(){
// // // Heap h;
// // // h.insert(2);
// // // h.insert(12);
// // // h.insert(22);
// // // h.insert(24);
// // // h.insert(26);
// // // h.insert(21);
// // // h.print();
// // int n;
// // cout<<"Enter the size of heap:" <<endl;
// // cin>>n;

// // int* arr = new int[n];

// // int size = 0; // start from 0
// // while(size<n){
// //     int data;
// //     cin>>data;
// //     InsertionInHeap(arr,size,data);
// // }
// // cout<<"Heap is here: ";
// // for(int i = 0 ; i < size ; i++){
// //     cout<<arr[i]<<" ";
// // }
// // return 0;
// // }

// #include<iostream>
// using namespace std;

// class Haep{
//     public:
//     int arr[100];
//     int size; // show the current index
//     Haep(){
//         this->size = 0;
//     }

//     void insert(int value){
//         arr[size] = value;
//         size++;
//         int index = size - 1; // pointing the last elment of arry/heap
//         while(index > 0){
//             int parentIndex = (index - 1)/2;
//             if(arr[parentIndex] < arr[index]){
//                 swap(arr[parentIndex] , arr[index]);
//                 index = parentIndex;
//             }else{
//                 break;
//             }
//         } 
//     }

//     void print(){
//         for(int i = 0 ; i < size ; i++){
//             cout<<arr[i]<<" ";
//         }
//     }
// };

// // by use of function....
// void insertionInHeap(int heap[],int &size,int data){
//     heap[size] = data; // maybe it is frist index and second index but ya value in putting on last index;
//     size++;
//     int index = size - 1; // show last index of array....
//     while(index > 0){
//         int parentIndex = (index-1)/2;
//         if(heap[parentIndex] < heap[index]){
//             swap(heap[parentIndex] , heap[index]);
//             index = parentIndex;
//         }else{
//             break;
//         }
//     }
// }
// int main(){
//     // int n;
//     // cout<<"Enter the size of heap: "<<endl;
//     // cin>>n;

//     // int* heap = new int[n];
//     // int size = 0;
//     // while(size<n){
//     //     int data;
//     //     cin>>data;
//     //     insertionInHeap(heap,size,data);
//     // }

//     // for(int i = 0 ; i < size ; i++){
//     //     cout<<heap[i]<<" ";
//     // }

//     Haep h;
//     h.insert(12);
//     h.print();
//     return 0;
// }

#include<iostream>
using namespace std;
class Heap{
    public:
    int arr[100];
    int size;

    Heap(){
        size = 0;
    }

    // void insert(int data){
    //     arr[size] = data;
    //     size++;
    //     int index = size-1;
    //     while(index>0){
    //         int parentIndex = (index-1)/2;
    //         if(arr[parentIndex]<arr[index]){
    //             swap(arr[index] , arr[parentIndex]);
    //             index = parentIndex;
    //         }else{
    //             break;
    //         }
    //     }
    // }

    void insert(int data){
        arr[size] = data;
        size++;
        int index = size-1;
        while(index > 0){
            int parentIndex = (index-1)/2;
            if(arr[parentIndex]<arr[index]){
                swap(arr[index] , arr[parentIndex]);
                index = parentIndex;
            }else{
                break;
            }
        }
    }


    void Delete(){
        arr[0] = arr[size-1];
        size--;
        int index = 0;
        while(index < size){
            int largest = index;
            int leftIndex = 2*index + 1;
            int rightIndex = 2*index + 2;

            if(leftIndex < size && arr[largest] < arr[leftIndex]){
                largest = leftIndex;
            }

            if(rightIndex < size && arr[largest] < arr[rightIndex]){
                largest = rightIndex;
            }

            if(index != largest){
                swap(arr[largest], arr[index]);
                index = largest;
            }else{
                break;
            }
        
        }
    }


    void print(){
        for(int i = 0 ; i < size; i++){
            cout<<arr[i]<<" ";
        }
    }


};


int main(){
    Heap h;
   int n;
   cin>>n;
   for(int i = 0 ; i  < n ; i++){
        int data;
        cin>>data;
        h.insert(data);
   }
   cout<<"Its Heap: "<<endl;
    h.print();

    cout<<endl<<"After deletion: "<<endl;
    h.Delete();
    cout<<endl;
    h.print();

    return 0;
}