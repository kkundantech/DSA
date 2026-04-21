#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value here: ";
    cin>>n;

    vector<int>crr(n);

    vector<int>drr{10,12,45,78}; // aise bhi  sahi hai.
    vector<int>newArr = {2,4,5,6,6,7}; // aise bhi sahi hai.
    for(int i = 0 ; i  < n ; i++){
        cin>>crr[i];
    }
    
    vector<int>arr(5);
    for(int i = 0 ; i < arr.size() ; i++){
        cin>>arr[i];
        // arr.push_back(i);
    }
    drr[0] = 30;
    drr.push_back(50);
    drr[6] = 79;
    cout<<"Printing the array: "<<endl;

    for(int i = 0 ; i < drr.size(); i++){
        cout<<drr[i]<<" " << endl;
    }
    vector<int>brr;
    cout<<arr.empty(); // i will give us 0; because our statement is false.
    cout<<brr.empty();  // i will give us 1; because our statement is true.
    return 0;
}

#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr ;
    arr.push_back(1);
    arr.push_back(4);
    arr.push_back(6);
    arr.push_back(9);

    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i] <<" ";
    }

    cout<<"\n";

    vector<int> arr1;
    arr1.push_back(14);
    arr1.push_back(41);
    arr1.push_back(65);
    arr1.push_back(19);

    for(int i = 0 ; i < arr1.size() ; i++){
        cout<<arr1[i] <<" ";
    }

    cout<<"Empty:- "<<arr.empty();

    swap(arr,arr1);

    // arr1.erase();
    cout<<"\n";
    for(int i = 0 ; i < arr1.size() ; i++){
        cout<<arr1[i] <<" ";
    }

    arr[0] = 56;
    arr.resize(9);
    arr[1] = 3;
    arr[2] = 4;
    arr[3] = 5;
    arr[4] = 7;
    arr[5] = 9;

     int size  = arr.max_size();
     cout<<"size: "<<size;

     cout<<"\n";

    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i] <<" ";
    }

    vector<int> arr(12,23);
    arr.push_back(23);
    arr.push_back(23);
    arr.push_back(23);
    arr.push_back(23);
   cout<<"Original Array: "<<endl;
   for(int i = 0 ; i < arr.size() ; i++){
    cout<<arr[i]<< " ";
   }
   cout<<endl<<"check Array empty or not: ";
   int empty = arr.empty();
   cout<<empty; 
   cout<<endl<<"Upadated Array: "<<endl;
   arr.push_back(28);
   arr[11] = 89;

   for(int i = 0 ; i < arr.size() ; i++){
    cout<<arr[i]<< " ";
   }
    cout<<endl<<"Size: ";
   int size = arr.size();
   cout<<size;

   arr.pop_back();
    cout<<endl<<"After the removing the element: "<<endl;
   for(int i = 0 ; i < arr.size() ; i++){
    cout<<arr[i]<< " ";7
   }
   
   cout<<"\n"<<"Check the Capacity: "<<endl;

   int cap = arr.capacity();
   cout<<cap;



    return 0;
}