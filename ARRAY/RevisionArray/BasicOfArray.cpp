#include<iostream>
using namespace std;
void InsertAtPositoin(int arr[] , int &size , int pos , int element){
    if(pos >= 0 && pos <= size){
        for(int i = size ; i > pos ; i--){
            arr[i] = arr[i - 1];
        }
        arr[pos] = element;
        size++;
    }else{
        cout<<"Plz enter the Valid inputs....";
    }

}
int main()
{
    cout<<"Enter the size of Array: "<<endl;
    int n;
    cin>>n;

    cout<<"Enter the value/Element in the Array: "<<endl;
    int arr[n];
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout<<"So it is our Original Array: "<<endl;

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

// insert value at specific point.
cout<<endl;
cout<<"Enter the position here: "<<endl;
int pos;
cin>>pos;

cout<<"Enter the element here: "<<endl;
int element;
cin>>element;

// for(int i = n; i>pos ; i--){
//     arr[i] = arr[i - 1]; // agr n = 5 hai to 5 , 5th index pr 4 ki value put krdo.
//     }                 // iska mtlb hame value ko right me shirf krna pdhega .. 
//     arr[pos] = element;
//     n++;
//    cout<<endl;
InsertAtPositoin(arr,n,pos,element);
cout<<"And it is your updated array: "<<endl;
   for(int i = 0 ; i < n; i++){
    cout<<arr[i]<<" ";
   }
cout<<endl;
cout<<"Congratulation finally you inserted a element "<<element<<" on "<<pos<<" index: "<<endl;
cout<<"Thnak u"<<endl;

    return 0;
}