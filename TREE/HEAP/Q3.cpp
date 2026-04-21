// roblem Statement



// Liam is a software engineer who is working on a project for a charity organization. The organization collects donations from various contributors, and Liam needs to keep track of the donations in a max heap structure.



// His goal is to maintain the highest donations for quick access and to calculate the total sum of all donations received.



// Your task is to help Liam implement a program that builds a max heap from the input donations, displays the heap, and calculates the total sum of the donations.

// Input format :
// The first line contains an integer N, representing the number of donations.

// The second line consists of n space-separated integers, representing a donation amount.

// Output format :
// The first line displays the max heap in a single line, with donation amounts separated by spaces.

// The second line displays "Sum:" followed by an integer, representing the total sum of all donations.



// Refer to the sample output for the exact format specifications.

// Code constraints :
// The test cases will fall under the following constraints:

// 1 ≤ N ≤ 10

// 1 ≤ donations ≤ 1000

// Sample test cases :
// Input 1 :
// 5
// 2 4 1 5 9
// Output 1 :
// 9 5 1 2 4 
// Sum: 21
// Input 2 :
// 7
// 88 67 54 34 23 78 12
// Output 2 :
// 88 67 78 34 23 54 12 
// Sum: 356



  #include <iostream>
#include <vector>

using namespace std; // Use the standard namespace

class MaxHeap {
public:
    vector<int> heap; // Vector to store the donations

    // Function to insert a donation into the max heap
    void insert(int donation) {
        heap.push_back(donation); // Add the new donation to the end of the vector
        heapifyUp(heap.size() - 1); // Maintain the max heap property
    }

    // Function to maintain the max heap property after insertion
    void heapifyUp(int index) {
        while (index > 0) {
            int parentIndex = (index - 1) / 2; // Calculate parent index
            if (heap[index] > heap[parentIndex]) { // If the new donation is greater than its parent
                swap(heap[index], heap[parentIndex]); // Swap them
                index = parentIndex; // Move up to the parent's index
            } else {
                break; // The max heap property is satisfied
            }
        }
    }

    // Function to print the max heap in level order
    void printHeap() {
        for (int donation : heap) {
            cout << donation << " "; // Print each donation
        }
        cout << endl; // New line after printing all donations
    }

    // Function to calculate the total sum of donations
    int calculateSum() {
        int sum = 0;
        for (int donation : heap) {
            sum += donation; // Accumulate the sum of donations
        }
        return sum; // Return the total sum
    }
};

int main() {
    int N; // Number of donations
    cin >> N; // Read the number of donations

    MaxHeap maxHeap; // Create a MaxHeap object
    for (int i = 0; i < N; ++i) {
        int donation;
        cin >> donation; // Read each donation amount
        maxHeap.insert(donation); // Insert donation into the max heap
    }

    maxHeap.printHeap(); // Print the max heap after all insertions
    cout << "Sum: " << maxHeap.calculateSum() << endl; // Print the total sum of donations

    return 0;
}