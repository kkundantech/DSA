

// Mythili is currently studying different sorting algorithms in her computer science class. She recently learned about Heap Sort, a popular sorting technique that leverages the properties of max and min heaps. Mythili decided to implement both Max Heap Sort and Min Heap Sort to compare their performance.



// She wants to write a program that takes an array of integers as input and provides two sorting options:



// Max Heap Sort: It sorts the array in descending order using a max heap.
// Min Heap Sort: It sorts the array in ascending order using a min-heap.
// Input format :
// The first line contains an integer, 'n', representing the size of the array.

// The second line contains 'n' space-separated integers, 'arr[i]', representing the elements of the array.

// The third line contains an integer, 'choice' (1 or 2), representing the user's choice of sorting:

// 1: Perform max-heap sort.

// 2: Perform min-heap sort.

// Output format :
// The output displays the following format:



// If 'choice' is 1, print the sorted array in ascending order after applying max-heap sort, separated by a space.

// If 'choice' is 2, print the sorted array in descending order after applying min-heap sort, separated by a space.

// If 'choice' is not 1 or 2, print "Invalid choice."



// Refer to the sample output for the formatting specifications.

// Code constraints :
// The test cases will fall under the following constraints:

// 1 <= n <= 10

// 1 <= arr[i] <= 100

// Sample test cases :
// Input 1 :
// 5
// 35 89 100 45 91
// 1
// Output 1 :
// 35 45 89 91 100 
// Input 2 :
// 5
// 35 89 100 45 91
// 2
// Output 2 :
// 100 91 89 45 35 
// Input 3 :
// 5
// 35 89 100 45 91
// 3
// Output 3 :
// Invalid choice

#include <iostream>
using namespace std;

// Function to maintain the max-heap property
void MaxHeapify(int arr[], int N, int i) {
    int largest = i; // Initialize largest as root
    int left = 2 * i + 1; // left child index
    int right = 2 * i + 2; // right child index

    // If left child is larger than root
    if (left < N && arr[left] > arr[largest])
        largest = left;

    // If right child is larger than largest so far
    if (right < N && arr[right] > arr[largest])
        largest = right;

    // If largest is not root
    if (largest != i) {
        swap(arr[i], arr[largest]); // Swap root with largest
        MaxHeapify(arr, N, largest); // Recursively heapify the affected sub-tree
    }
}

// Function to perform max heap sort
void MaxHeapSort(int arr[], int N) {
    // Build max heap
    for (int i = N / 2 - 1; i >= 0; i--) {
        MaxHeapify(arr, N, i);
    }

    // One by one extract elements from the heap
    for (int i = N - 1; i > 0; i--) {
        swap(arr[0], arr[i]); // Move current root to end
        MaxHeapify(arr, i, 0); // Call max heapify on the reduced heap
    }
}

// Function to maintain the min-heap property
void MinHeapify(int arr[], int n, int i) {
    int smallest = i; // Initialize smallest as root
    int left = 2 * i + 1; // left child index
    int right = 2 * i + 2; // right child index

    // If left child is smaller than root
    if (left < n && arr[left] < arr[smallest])
        smallest = left;

    // If right child is smaller than smallest so far
    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    // If smallest is not root
    if (smallest != i) {
        swap(arr[i], arr[smallest]); // Swap root with smallest
        MinHeapify(arr, n, smallest); // Recursively heapify the affected sub-tree
    }
}

// Function to perform min heap sort
void MinHeapSort(int arr[], int n) {
    // Build min heap
    for (int i = n / 2 - 1; i >= 0; i--) {
        MinHeapify(arr, n, i);
    }

    // One by one extract elements from the heap
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]); // Move current root to end
        MinHeapify(arr, i, 0); // Call min heapify on the reduced heap
    }
}

// Function to print the array
void printHeapArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl; // Print a newline at the end
}

int main() {
    int n;
    cin >> n; // Read the size of the array
    int* arr = new int[n]; // Allocate memory for the array

    // Read the array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int choice;
    cin >> choice; // Read the choice for sorting

    if (choice == 1) {
        MaxHeapSort(arr, n); // Perform max-heap sort
        printHeapArray(arr, n); // Print the sorted array
    } else if (choice == 2) {
        MinHeapSort(arr, n); // Perform min-heap sort
        printHeapArray(arr, n); // Print the sorted array
    } else {
        cout << "Invalid choice." << endl; // Handle invalid choice
    }

    delete[] arr; // Free allocated memory
    return 0;
}