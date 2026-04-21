// #include<iostream>
// using namespace std;

// class Heap{
//     public:
//     int arr[100];
//     int size; // current position of element like index 
//     Heap(){
//         size = 0;
//     }

//     void insert(int value){
//         arr[size] = value;
//         size++;
//         int index = size - 1; // show the end index
//         while(index > 0){
//             int parentIndex = (index - 1) / 2;
//             if(arr[parentIndex] < arr[index]){
//                 swap(arr[parentIndex] , arr[index]);
//                 index = parentIndex;
//             }else{
//                 break;
//             }
//         }
//     }

//     void Delete(){
//         arr[0] = size - 1;
//         size--;

//         int i = 0;

//         while(i < size){
//             int largest = i;
//             int left = 2*i + 1;
//             int right = 2*i + 2;
            
//             if(left < size && arr[largest] < arr[left]){
//                 largest = left;
//             }

//             if(right < size && arr[largest] < arr[right]){
//                 largest = right;
//             }

//             if(largest != i){
//                 swap(arr[largest] , arr[i]);
//                 i = largest;
//             }else{
//                 break;
//             }
//         }
//     }
//     void print(){
//         for(int i = 0 ; i < size ;i++){
//             cout<<arr[i]<<" ";
//         }
//     }
// };
// int main(){
//     Heap h;
//     h.insert(12);
//     h.insert(14);
//     h.insert(45);
//     h.insert(47);
//     h.insert(142);
//     h.insert(145);
//     h.insert(45);
//     h.insert(473);
//     h.print();
//     h.Delete();
//     cout<<endl;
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

    void insert(int value){
        arr[size] = value;
        size++;

        int index = size - 1;
        while(index > 0){
            int parentIndex = (index - 1)/2;
            if(arr[parentIndex]<arr[index]){
                swap(arr[parentIndex] , arr[index]);
                index = parentIndex;
            }else{
                break;
            }
        }
        
    }

    void Delete(){
        arr[0] = arr[size-1];
        size--; // now we deleted element form the array;
        int index = 0;
        while(index < size){
            int largest = index;
            int left = 2*index + 1;
            int right= 2*index + 2;


            if(left < size && arr[largest] < arr[left]){
                largest = left;
            }
            if(right < size && arr[largest] < arr[right]){
                largest = right;
            }
            
            if(index != largest){
                swap(arr[largest] , arr[index]);
                index = largest;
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
    h.insert(84);
    h.insert(34);
    h.insert(55);
    h.insert(56);
    h.insert(89);
    cout<<"Created Heap"<<endl;
    h.print();
    cout<<endl;
    cout<<"After Deletion of Heap"<<endl;
    h.Delete();
    h.print();
    return 0;
}