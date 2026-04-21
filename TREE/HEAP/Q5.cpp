// Problem Statement



// Emma is a data analyst working on a project where she needs to maintain a max heap of scores collected from various sports events. After collecting the scores, she wants to build the max heap and calculate the sum of the highest and lowest scores in the heap.



// Your task is to help Emma by implementing a program that builds the max heap from the input scores and computes the required sum.

// Input format :
// The first line contains an integer N, representing the number of scores Emma will input.

// The second line consists of N space-separated integers, representing the individual scores.

// Output format :
// The first line displays N space-separated integers, representing the max heap in a single line, with scores separated by spaces.

// The second line displays an integer representing the sum of the highest score (root of the max heap) and the lowest score (last element of the heap).



// Refer to the sample output for exact format specifications.

// Code constraints :
// 1 ≤ N ≤ 20

// 1 ≤ scores ≤ 1000

// Sample test cases :
// Input 1 :
// 4
// 6 10 8 5
// Output 1 :
// 10 6 8 5 
// 15
// Input 2 :
// 6
// 18 39 46 38 76 89
// Output 2 :
// 89 46 76 18 38 39 
// 128

#include <iostream>
using namespace std;

// Function to swap two elements in the array
void swap(int arr[], int a, int b) {
    int temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}

// Function to maintain the max heap property
void maxHeapify(int arr[], int n, int i) {
    int largest = i; // Initialize largest as root
    int left = 2 * i + 1; // Left child index
    int right = 2 * i + 2; // Right child index

    // If left child is larger than root
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    // If right child is larger than largest so far
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    // If largest is not root
    if (largest != i) {
        swap(arr, i, largest); // Swap root with largest
        maxHeapify(arr, n, largest); // Recursively heapify the affected subtree
    }
}

// Function to build the max heap from an array
void buildMaxHeap(int arr[], int n) {
    // Start from the last non-leaf node and heapify each node
    for (int i = n / 2 - 1; i >= 0; i--) {
        maxHeapify(arr, n, i);
    }
}

// Function to insert a new element into the max heap
void insertIntoMaxHeap(int arr[], int &n, int value) {
    arr[n] = value; // Insert the new value at the end
    n++; // Increase the size of the heap

    // Maintain the max heap property by heapifying up
    int i = n - 1;
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (arr[i] > arr[parent]) {
            swap(arr, i, parent);
            i = parent; // Move up to the parent's index
        } else {
            break; // The max heap property is satisfied
        }
    }
}

// Function to print the max heap
void printMaxHeap(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " "; // Print each element in the heap
    }
    cout << endl; // New line after printing all elements
}

int main() {
    int arr[100];  // Array to store the max heap (maximum size is 100)
    int n = 0;     // Current size of the heap
    int num_elements;

    // Read the number of scores
    cin >> num_elements;

    // Read each score and insert it into the max heap
    for (int i = 0; i < num_elements; i++) {
        int value;
        cin >> value;  // Input the score
        insertIntoMaxHeap(arr, n, value);
    }

    // Build the max heap
    buildMaxHeap(arr, n);

    // Output the max heap
    printMaxHeap(arr, n);

    // Calculate and output the sum of the highest and lowest scores
    if (n > 0) {
        int sum = arr[0] + arr[n - 1]; // Highest (root) + Lowest (last element)
        cout << sum << endl; // Output the sum
    } else {
        cout << "Heap is empty" << endl; // Handle empty heap case
    }

    return 0;
}