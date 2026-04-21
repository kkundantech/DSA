// Aiden is working on organizing his collection of unique integers, which represent the number of books he has in different categories. He wants to create a min heap out of these integers so that he can quickly access the category with the smallest number of books. Additionally, Aiden is curious about the sum of all even and odd numbers in his collection.



// Write a program that builds a min heap from Aiden's collection of numbers, displays the min heap, and calculates the sum of even and odd numbers separately.

// Input format :
// The first line contains an integer representing n representing the number of integers in Aiden's collection.

// The second line contains n space-separated integers representing the number of books in each category.

// Output format :
// The first line displays the min heap structure, where the smallest number of books is at the root.

// The second line displays the sum of all even numbers in the collection.

// The third line displays the sum of all odd numbers in the collection.



// Refer to the sample output for formatting specifications.

// Code constraints :
// The given test cases will fall under the following constraints:

// 1 ≤ n ≤ 10

// 1 ≤ no.of. books ≤ 100

// Sample test cases :
// Input 1 :
// 5
// 2 4 1 5 9
// Output 1 :
// Min Heap: 1 4 2 5 9 
// Sum of even elements: 6
// // Sum of odd elements: 15

#include <iostream>
using namespace std;

// Function to swap two integers
void swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

// Function to maintain the min heap property
void minHeapify(int heap[], int size, int i) {
    int smallest = i; // Initialize smallest as root
    int left = 2 * i + 1; // Left child index
    int right = 2 * i + 2; // Right child index

    // If left child is smaller than root
    if (left < size && heap[left] < heap[smallest]) {
        smallest = left;
    }

    // If right child is smaller than smallest so far
    if (right < size && heap[right] < heap[smallest]) {
        smallest = right;
    }

    // If smallest is not root
    if (smallest != i) {
        swap(heap[i], heap[smallest]); // Swap root with smallest
        minHeapify(heap, size, smallest); // Recursively heapify the affected subtree
    }
}

// Function to build the min heap from an array
void buildMinHeap(int heap[], int size) {
    // Start from the last non-leaf node and heapify each node
    for (int i = size / 2 - 1; i >= 0; i--) {
        minHeapify(heap, size, i);
    }
}

// Function to insert a new element into the min heap
void insertElement(int heap[], int &size, int value, int &sumEven, int &sumOdd) {
    // Update the sums based on the value
    if (value % 2 == 0) {
        sumEven += value; // Add to even sum
    } else {
        sumOdd += value; // Add to odd sum
    }

    // Insert the new value at the end of the heap
    heap[size] = value;
    size++;

    // Maintain the min heap property by heapifying up
    int i = size - 1;
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (heap[i] < heap[parent]) {
            swap(heap[i], heap[parent]);
            i = parent; // Move up to the parent's index
        } else {
            break; // The min heap property is satisfied
        }
    }
}

// Function to display the min heap
void displayMinHeap(int heap[], int size) {
    for (int i = 0; i < size; i++) {
        cout << heap[i] << " "; // Print each element in the heap
    }
    cout << endl; // New line after printing all elements
}

int main() {
    int n;  // Number of integers
    cin >> n;  // Read the number of integers

    int heap[10];  // Array to store the min heap (maximum size is 10)
    int size = 0;  // Current size of the heap
    int sumEven = 0, sumOdd = 0;  // Sums for even and odd numbers

    // Read each number and insert it into the min heap
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;  // Input the number of books
        insertElement(heap, size, value, sumEven, sumOdd);
    }

    // Build the min heap
    buildMinHeap(heap, size);

    // Output the results
    cout << "Min Heap: ";  
    displayMinHeap(heap, size);  // Display the min heap
    cout << "Sum of even elements: " << sumEven << endl;  // Sum of even numbers
    cout << "Sum of odd elements: " << sumOdd << endl;  // Sum of odd numbers

    return 0;
}