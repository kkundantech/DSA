// Problem Statement
// Anu has recently taken up gardening and wants to keep track of the heights of the plants she grows. She decides to use a max heap data structure to maintain the heights, ensuring that the tallest plant is always at the top.
// As she plants new ones, she inserts their heights into the heap and occasionally checks the current maximum height. After planting, she wants to see the heights in the max heap, along with the squared values of each height to calculate the total area they might cover.

// Input format :
// The first line contains an integer n, representing the number of elements.

// The second line contains n space-separated integers, each representing the heights of the plants.

// Output format :
// The first line should display the elements of the max heap in level order.

// The second line should display the squared values of each element in the max heap, also in the same order.



// Refer to the sample output for the formatting specifications.
// Code constraints :
// 1 ≤ n ≤ 15
// 1 ≤ height ≤ 150

// Sample test cases :
// Input 1 :
// 5
// 10 20 5 15 25
// Output 1 :
// 25 20 5 15 10 
// 625 400 25 225 100 
// Input 2 :
// 3
// 30 12 18
// Output 2 :
// 30 12 18 
// 900 144 324 

#include <iostream>
#include <vector>

using namespace std; // Use the standard namespace

class MaxHeap {
public:
    vector<int> heap; // Vector to store the heights

    // Function to insert a height into the max heap
    void insert(int height) {
        heap.push_back(height); // Add the new height to the end of the vector
        heapifyUp(heap.size() - 1); // Maintain the max heap property
    }

    // Function to maintain the max heap property after insertion
    void heapifyUp(int index) {
        while (index > 0) {
            int parentIndex = (index - 1) / 2; // Calculate parent index
            if (heap[index] > heap[parentIndex]) { // If the new height is greater than its parent
                swap(heap[index], heap[parentIndex]); // Swap them
                index = parentIndex; // Move up to the parent's index
            } else {
                break; // The max heap property is satisfied
            }
        }
    }

    // Function to print the max heap in level order
    void printHeap() {
        for (int height : heap) {
            cout << height << " "; // Print each height
        }
        cout << endl; // New line after printing all heights
    }

    // Function to print the squared values of the heights
    void printSquaredValues() {
        for (int height : heap) {
            cout << height * height << " "; // Print the square of each height
        }
        cout << endl; // New line after printing all squared values
    }
};

int main() {
    int n; // Number of heights
    cout << "Enter the number of plants: ";
    cin >> n; // Read the number of plants

    MaxHeap maxHeap; // Create a MaxHeap object
    cout << "Enter the heights of the plants: ";
    for (int i = 0; i < n; ++i) {
        int height;
        cin >> height; // Read each height
        maxHeap.insert(height); // Insert height into the max heap
    }

    cout << "Heights in max heap: ";
    maxHeap.printHeap(); // Print the max heap in level order

    cout << "Squared values of heights: ";
    maxHeap.printSquaredValues(); // Print the squared values of the heights

    return 0;
}