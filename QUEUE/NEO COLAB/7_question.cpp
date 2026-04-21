// Problem Statement



// Write a program to implement a priority queue using an array-based approach. 



// The priority queue should support the following operations: insert an element into the priority queue with a specified priority, remove the element with the highest priority from the priority queue, and print the elements in the order of their priorities.



// Company Tags: Wipro

// Input format :
// The first line of input consists of an integer N, representing the number of elements to be inserted into the priority queue.

// This is followed by N lines, each containing two space-separated integers: element and priority. 1 has the highest priority.

// Output format :
// The first line of output prints the initial state of the priority queue after inserting all the elements, based on priority.

// The second line prints the state of the priority queue after performing the dequeue operation.



// Refer to the sample output for the exact text and format.

// Code constraints :
// The priority queue can store up to 100 elements (MAX_SIZE = 100).

// Sample test cases :
// Input 1 :
// 5
// 4 2
// 3 1
// 6 4
// 2 3
// 1 5
// Output 1 :
// Priority Queue: 3 4 2 6 1 
// Priority Queue: 4 2 6 1 
// Input 2 :
// 3
// 9 1
// 2 2
// 7 3
// Output 2 :
// Priority Queue: 9 2 7 
// Priority Queue: 2 7




#include <iostream>
#include <vector>
using namespace std;

const int MAX_SIZE = 100;

class PriorityQueue {
private:
    // Struct to hold element and its priority
    struct Node {
        int element;
        int priority;
    };

    Node arr[MAX_SIZE];  // Array to store elements
    int size;            // Current size of the priority queue

public:
    PriorityQueue() : size(0) {}

    // Insert element into the priority queue
    void insert(int element, int priority) {
        if (size < MAX_SIZE) {
            arr[size].element = element;
            arr[size].priority = priority;
            size++;
            // Reorder the array based on priority (1 is highest)
            for (int i = size - 1; i > 0; i--) {
                if (arr[i].priority < arr[i - 1].priority) {
                    swap(arr[i], arr[i - 1]);
                } else {
                    break;
                }
            }
        } else {
            cout << "Queue is full!" << endl;
        }
    }

    // Remove the element with the highest priority
    void dequeue() {
        if (size > 0) {
            // Move elements left to remove the first element
            for (int i = 1; i < size; i++) {
                arr[i - 1] = arr[i];
            }
            size--;
        } else {
            cout << "Queue is empty!" << endl;
        }
    }

    // Print the elements in the priority queue
    void print() {
        cout << "Priority Queue: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i].element << " ";
        }
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;
    int n;

    // Read the number of elements
    cin >> n;

    // Insert elements into the priority queue
    for (int i = 0; i < n; i++) {
        int element, priority;
        cin >> element >> priority;
        pq.insert(element, priority);
    }

    // Print the initial state of the priority queue
    pq.print();

    // Perform the dequeue operation
    pq.dequeue();

    // Print the state of the priority queue after dequeue
    pq.print();

    return 0;
}