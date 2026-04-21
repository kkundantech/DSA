// Mani manages a collection of fragile items that must be carefully arranged so the lightest ones are always prioritized for delivery, forming a min-heap. After sorting the items, Mani realizes one specific item is damaged and needs to be removed from the collection.



// Help Mani by first arranging the items based on their weight using a min-heap, and then removing the damaged item while ensuring the collection remains properly organized according to the min-heap property.

// Input format :
// The first line contains an integer n, representing the number of items Mani needs to organize.

// The second line contains n space-separated integers representing the weights of the items.

// The third line contains an integer key, the weight of the item Mani needs to remove.

// Output format :
// The output prints the weights of the items after building the min heap and removing the specified item.



// Refer to the sample output for the formatting specifications.

// Code constraints :
// The test cases will fall under the following constraints:

// 1 ≤ N ≤ 10

// 1 ≤ item_weight ≤ 100

// 1 ≤ key ≤ 100

// The key will always be one of the elements in the input.

// Sample test cases :
// Input 1 :
// 5
// 2 5 10 29 49
// 10
// Output 1 :
// 2 5 49 29 
// Input 2 :
// 6
// 14 25 36 95 75 84
// 75
// Output 2 :
// 14 25 36 95 84 

#include <iostream>
using namespace std;

// Function to swap two elements
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Function to maintain the min-heap property
void minHeapify(int arr[], int size, int i) {
    int smallest = i; // Initialize smallest as root
    int left = 2 * i + 1; // left child index
    int right = 2 * i + 2; // right child index

    // If left child is smaller than root
    if (left < size && arr[left] < arr[smallest])
        smallest = left;

    // If right child is smaller than smallest so far
    if (right < size && arr[right] < arr[smallest])
        smallest = right;

    // If smallest is not root
    if (smallest != i) {
        swap(arr[i], arr[smallest]);
        // Recursively heapify the affected sub-tree
        minHeapify(arr, size, smallest);
    }
}

// Function to build a min-heap
void buildMinHeap(int arr[], int size) {
    // Start from the last non-leaf node and heapify each node
    for (int i = size / 2 - 1; i >= 0; i--) {
        minHeapify(arr, size, i);
    }
}

// Function to delete a specific element from the min-heap
void deleteElement(int arr[], int &size, int key) {
    int index;
    // Find the index of the element to be deleted
    for (index = 0; index < size; index++) {
        if (arr[index] == key) {
            break;
        }
    }

    // Swap the found element with the last element
    swap(arr[index], arr[size - 1]);
    size--; // Reduce the size of the heap

    // Re-heapify the heap
    minHeapify(arr, size, index);
}

// Function to print the heap
void printHeap(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << ' ';
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n; // Read the number of items

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i]; // Read the weights of the items
    }

    int key;
    cin >> key; // Read the weight of the item to be removed

    // Build the min heap
    buildMinHeap(arr, n);

    // Print the min heap
    printHeap(arr, n);

    // Delete the specified element
    deleteElement(arr, n, key);

    // Print the heap after deletion
    printHeap(arr, n);

    return 0;
}