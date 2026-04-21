Diego runs a candy shop, and he wants to arrange the candy boxes in non-decreasing order of their sweetness levels. He has a list of candies, where each candy's sweetness level is represented as an integer. Diego needs to sort these sweetness levels to display the candies from the least sweet to the most sweet.



You need to help Diego by implementing a heap sort algorithm that will sort the list of candy sweetness levels in ascending order.

Input format :
The first line contains an integer n, representing the number of candy boxes.

The second line contains n space-separated integers representing the sweetness levels of the candies.

Output format :
The output displays a single line of n space-separated integers representing the sorted sweetness levels in ascending order.



Refer to the sample output for the formatting specifications.

Code constraints :
The test cases will fall under the following constraints:

1 ≤ n ≤ 10

1 ≤ sweetness level of candies ≤ 1000

Sample test cases :
Input 1 :
5
275 635 987 145 325
Output 1 :
145 275 325 635 987 
Input 2 :
8
44 52 63 95 98 74 36 65
Output 2 :
36 44 52 63 65 74 95 98





#include <iostream>
using namespace std;

// Function to swap two integers
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to maintain the max-heap property
void heapify(int arr[], int size, int root) {
    int largest = root; // Initialize largest as root
    int left = 2 * root + 1; // left child index
    int right = 2 * root + 2; // right child index

    // If left child is larger than root
    if (left < size && arr[left] > arr[largest])
        largest = left;

    // If right child is larger than largest so far
    if (right < size && arr[right] > arr[largest])
        largest = right;

    // If largest is not root
    if (largest != root) {
        swap(&arr[root], &arr[largest]); // Swap root with largest
        heapify(arr, size, largest); // Recursively heapify the affected sub-tree
    }
}

// Function to perform heap sort
void heapSort(int arr[], int size) {
    // Build max heap
    for (int i = size / 2 - 1; i >= 0; i--) {
        heapify(arr, size, i);
    }

    // One by one extract elements from the heap
    for (int i = size - 1; i > 0; i--) {
        swap(&arr[0], &arr[i]); // Move current root to end
        heapify(arr, i, 0); // Call max heapify on the reduced heap
    }
}

int main() {
    int size;
    cin >> size; // Read the number of candy boxes
    int* candies = new int[size]; // Allocate memory for sweetness levels

    // Read the sweetness levels
    for (int i = 0; i < size; i++) {
        cin >> candies[i];
    }

    // Sort the sweetness levels
    heapSort(candies, size);

    // Print the sorted sweetness levels
    for (int i = 0; i < size; i++) {
        cout << candies[i] << " ";
    }
    cout << endl; // Print a newline at the end

    delete[] candies; // Free allocated memory
    return 0;
}