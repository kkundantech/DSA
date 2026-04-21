// Problem Statement



// David, a data center manager, is tasked with efficiently assigning tasks to servers based on their processing times. To achieve this, he decides to use a Min-Heap to prioritize the servers with the lowest processing times. David inputs the number of servers and their respective processing times, ensuring that the heap maintains its property where the smallest element is always at the top.



// After all servers are added, David needs to display the Min-Heap, showing the order in which tasks should be assigned for optimal efficiency.

// Input format :
// The first line contains an integer n, the number of servers in the heap.

// The second line contains n space-separated integers representing the servers' processing times.

// Output format :
// The output prints the Min-Heap array after all elements have been inserted and the heap property has been maintained.



// Refer to the sample output for the formatting specifications.

// Code constraints :
// 1 ≤ n ≤ 15

// 1 ≤ processing time ≤ 100

// Sample test cases :
// Input 1 :
// 9
// 5 3 8 2 9 1 7 6 4
// Output 1 :
// 1 3 2 4 9 8 7 6 5 
// Input 2 :
// 5
// 10 20 30 40 50
// Output 2 :
// 10 20 30 40 50 

#include <iostream>
#include <vector>

using namespace std; // Use the standard namespace

class MinHeap {
public:
    vector<int> heap; // Vector to store the processing times

    // Function to insert a processing time into the min heap
    void insert(int processingTime) {
        heap.push_back(processingTime); // Add the new processing time to the end of the vector
        heapifyUp(heap.size() - 1); // Maintain the min heap property
    }

    // Function to maintain the min heap property after insertion
    void heapifyUp(int index) {
        while (index > 0) {
            int parentIndex = (index - 1) / 2; // Calculate parent index
            if (heap[index] < heap[parentIndex]) { // If the new processing time is less than its parent
                swap(heap[index], heap[parentIndex]); // Swap them
                index = parentIndex; // Move up to the parent's index
            } else {
                break; // The min heap property is satisfied
            }
        }
    }

    // Function to print the min heap in level order
    void printHeap() {
        for (int processingTime : heap) {
            cout << processingTime << " "; // Print each processing time
        }
        cout << endl; // New line after printing all processing times
    }
};

int main() {
    int n; // Number of servers
    cin >> n; // Read the number of servers

    MinHeap minHeap; // Create a MinHeap object
    for (int i = 0; i < n; ++i) {
        int processingTime;
        cin >> processingTime; // Read each processing time
        minHeap.insert(processingTime); // Insert processing time into the min heap
    }

    minHeap.printHeap(); // Print the min heap after all insertions

    return 0;
}