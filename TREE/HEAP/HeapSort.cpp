// #include<iostream>
// using namespace std;
// void Heapify(int arr[] , int n ,int i){
//     int index = i;
//     int left = 2*i + 1;
//     int right = 2*i + 2;
//     int largest = index;

//     if(left < n && arr[left] > arr[largest]){
//         largest = left;
//     }

//     if(right < n && arr[right] > arr[largest]){
//         largest = right;
//     }

//     if(index != largest){
//         swap(arr[index] , arr[largest]);
//         index = largest;
//         Heapify(arr,n,index);
//     }
// }

// void HeapSort(int arr[] , int n){
//     for(int i = (n/2) - 1 ; i >= 0 ; i--){
//         Heapify(arr,n,i);
//     }

//     for(int i = n-1 ; i > 0 ; i--){
//         swap(arr[0],arr[i]);
//         Heapify(arr,i,0);
//     }
// }

// int main(){
//     int n;
//     cout<<"Enter the size of Array: "<<endl;
//     cin>>n;

//     int* arr = new int[n];
//     cout<<"Enter the value inside the Array"<<endl;
//     for(int i = 0 ; i < n ; i++){
//         cin>>arr[i];
//     }
//     HeapSort(arr,n);
//     cout<<"Sorted heap: "<<endl;
//     for(int i = 0 ; i<n ; i++){
//         cout<<arr[i]<<" ";
//     }
//     delete[] arr;
//     return 0;
// }


#include<iostream>
using namespace std;

// void Heapify(int arr[] , int n , int i){
//     int index = i;
//     int left = 2*i + 1;
//     int right = 2*i+2;
//     int largest = index;

//     if(left < n && arr[left] > arr[largest]){
//         largest = left;
//     }

//     if(right < n &&arr[right] > arr[largest]){
//         largest = right;
//     }

//     if(index != largest){
//         swap(arr[index] , arr[largest]);
//         index = largest;
//         Heapify(arr,n,index);
//     }
// }

// void HeapSort(int arr[] , int n){
//     for(int i = (n/2) - 1 ; i >= 0 ; i--){
//         Heapify(arr,n,i);
//     }

//     for(int i = n-1 ; i > 0 ; i--){
//         swap(arr[0] , arr[i]);
//         Heapify(arr,i,0);
//     }
// }

void Heapify(int arr[] , int n , int i){
    int largest = i;
    int left = (2*i)+1;
    int right = (2*i) + 2;
    if(left < n && arr[left] > arr[largest]){
        largest = left;
    }
    if(right < n && arr[right] > arr[largest]){
        largest = right;
    }
    if(i != largest){
        swap(arr[i] , arr[largest]);
        i = largest;
        Heapify(arr,n,i);
    }
}

void HeapSort(int arr[] , int n){
    // build heap;
    for(int i = (n-1)/2 ; i >= 0 ; i--){
        Heapify(arr,n,i);
    }

    // heapsort

    for(int  i = n-1 ; i > 0 ; i--){
        swap(arr[0] , arr[i]);
        Heapify(arr,i,0);
    }
}










int main(){
    int n;
    cout<<"Enter the Size of Array: "<<endl;
    cin>>n;

    int* arr = new int[n];
    cout<<"Enter the value inside the Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout<<endl<<"Original Array: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<"Sorted Array: "<<endl;
    HeapSort(arr,n);
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}