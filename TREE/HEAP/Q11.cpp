// Krish wants to sort a list of integers using the heap sort algorithm. He needs your help to implement this algorithm and is looking for a program that can take a list of integers as input, sort them in descending order using heap sort with max heap, and then print the sorted list.

// Input format :
// The first line of input consists of an integer n, the number of elements in the array.

// The second line of input consists of n elements, separated by a space.

// Output format :
// The output displays a single line containing n space-separated integers, which represent the sorted list of integers in descending order.



// Refer to the sample output for the formatting specifications.

// Code constraints :
// The test cases will fall under the following constraints:

// 1 <= n <= 10

// 1 <= elements <= 100

// Sample test cases :
// Input 1 :
// 5
// 47 78 84 50 94
// Output 1 :
// 94 84 78 50 47 
// Input 2 :
// 8
// 65 95 74 12 36 84 20 67
// Output 2 :
// 95 84 74 67 65 36 20 12 

#include <iostream>
using namespace std;

// Function to maintain the max-heap property
void heapify(int arr[], int n, int root) {
    int largest = root; // Initialize largest as root
    int left = 2 * root + 1; // left child index
    int right = 2 * root + 2; // right child index

    // If left child is larger than root
    if (left < n && arr[left] > arr[largest])
        largest = left;

    // If right child is larger than largest so far
    if (right < n && arr[right] > arr[largest])
        largest = right;

    // If largest is not root
    if (largest != root) {
        swap(arr[root], arr[largest]); // Swap root with largest
        heapify(arr, n, largest); // Recursively heapify the affected sub-tree
    }
}

// Function to build a max-heap
void buildMaxHeap(int arr[], int n) {
    // Start from the last non-leaf node and heapify each node
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }
}

// Function to perform heap sort
void heapSort(int arr[], int n) {
    buildMaxHeap(arr, n); // Build max heap

    // One by one extract elements from the heap
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]); // Move current root to end
        heapify(arr, i, 0); // Call max heapify on the reduced heap
    }
}

int main() {
    int n; 
    cin >> n; // Read the number of elements
    int arr[n]; 

    // Read the elements into the array
    for (int i = 0; i < n; i++) {
        cin >> arr[i];  
    }

    // Perform heap sort
    heapSort(arr, n);

    // Print the sorted array in descending order
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl; // Print a newline at the end

    return 0;
}