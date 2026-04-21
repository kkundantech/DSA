// #include<iostream>
// using namespace std;
// int main(){
//     int Arr[10] = {1,7};
//     for(int i = 0 ; i < 10 ; i++){
//         cout<<Arr[i] << " ";  // if we will print 10 times but we assign only 2 value
//     }                           // then it will print  rest of index will be 0.
//     return 0;
// }

// C++ program to demonstrate the passing of array as 
// unsized array. 

#include <iostream> 
using namespace std; 

// function to update array elements 
void printarray(int a[],int size) 
{ 
	for (int i = 0; i < size; i++) 
		a[i] = a[i] + 5; 
} 

int main() 
{ 
	// array creation 
	int a[5] = { 1, 2, 3, 4, 5 }; 
	int n=5; 
	printarray(a,n); // Passing array to function 

	// printing array elements 
	for (int i = 0; i < n; i++) 
		cout << a[i] << " "; 

	// for (int i = 0; i < n; i++) 
	// 	cout << a[i] << " "; 

	return 0; 
}
