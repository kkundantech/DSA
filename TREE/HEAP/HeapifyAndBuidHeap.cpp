// #include<iostream>
// #include<vector>
// using namespace std;
// void heapify(vector<int>&arr , int n , int i){
//     int index = i;
//     int left = 2*i+1;
//     int right = 2*i + 2;
//     int largest = index;
//     if(left < n && arr[largest] < arr[left]){
//         largest = left;
//     }

//     if(left < n  && arr[largest] < arr[right]){
//         largest = right;
//     }

//     if(index != largest){ // its mean largest aur index ki value same nhi hai to dono ko swap krdo kyuki kahi badhi value mail gyi hogi
//         swap(arr[largest] , arr[index]);
//         index  = largest;
//         heapify(arr,n,index);
//     }
// }
// void buildHeap(vector<int>&arr,int n){
//     for(int i = (n/2)-1 ; i>=0 ; i--){
//         heapify(arr,n, i);
//     } 
// }

// void print(vector<int> &arr , int n){
//     for(int i = 0 ; i < n ; i++){
//         cout<<arr[i]<<" ";
//     }
// }
// int main(){
//     vector<int> arr{1,2,3,4,5,6,7};
//     int n = arr.size();
//     buildHeap(arr,n);
//     print(arr,n);
//     return 0;
// }


// #include<iostream>
// using namespace std;

// void Heapify(int heap[] , int n , int index){
//     int largest = index;
//     int left = (2*index) + 1;
//     int right  = (2*index) + 2;

//     if(left < n && heap[left] > heap[largest]){
//         largest = left;
//     }

//     if(right < n && heap[right] > heap[largest]){
//         largest = right;
//     }

//     if(index != largest){
//         swap(heap[index] , heap[largest]);
//         index = largest;
//         Heapify(heap,n,index);
//     }
// }


// void BuildHeap(int heap[], int n) {
//     for(int i=  (n-1)/2 ; i >= 0 ; i--){
//         Heapify(heap,n,i);
//     }
// }



// int main(){
//     int n;
//     cout<<"Enter the size of Heap: "<<endl;
//     cin>>n;

//     int* heap = new int[n];
//     cout<<"Enter the Value inside the Array: "<<endl;
//     for(int i = 0 ; i < n ; i++){
//         cin>>heap[i];
//     }
//     cout<<"Original Array : "<<endl;
//     for(int i = 0 ; i < n ; i++){
//         cout<<heap[i]<<" ";
//     }

//     BuildHeap(heap,n);
//     cout<<endl<<"Array coverted into heap:  "<<endl;
//     for(int i = 0 ; i < n ; i++){
//         cout<<heap[i]<<" "; 
//     }

//     delete[] heap;
//     return 0;
// }

#include<iostream>
using namespace std;

void heapify(int arr[] , int size , int index){
    int largest = index;
    int left = 2*index+1;
    int right = 2*index+2;

    if(left < size && arr[largest] < arr[left]){
        largest = left;
    }

    if(right < size && arr[largest] < arr[right]){
        largest = right;
    }

    if(index != largest){
        swap(arr[index] , arr[largest]);
        index = largest;
        heapify(arr,size,index);
    }
}

void BuildHeap(int arr[] , int n){
    for(int i = n-1/2 ; i >= 0 ; i--){
        heapify(arr,n,i);
    }
}

void Heapsort(int arr[] , int n){
    BuildHeap(arr,n);
    for(int i = n-1 ; i > 0 ; i--){
        swap(arr[0] , arr[i]);
        heapify(arr,i,0);
    }
}
int main(){
    int n;
    cout<<"Enter the size of this Array: "<<endl;
    cin>>n;

    int* arr = new int[n];

    for(int i = 0 ;  i < n ; i++){
        cin>>arr[i];
    }

    cout<<"Original Array: "<<endl;

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    BuildHeap(arr,n);
    cout<<endl;
    cout<<"Heap Conversion: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    Heapsort(arr,n);
    cout<<endl;
    cout<<"Heap Sort: "<<endl;
    Heapsort(arr,n);
    for(int i = 0 ; i  < n ; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}