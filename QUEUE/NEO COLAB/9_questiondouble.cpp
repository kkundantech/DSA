// Problem Statement



// Olivia is working on a data processing project that involves analyzing a list of user IDs. As part of her task, she needs to display the user IDs without duplicates using a double-ended queue.



// Write a program that Olivia can use to print the user IDs without duplicates from the deque.

// Input format :
// The input consists of the elements of the deque. The input is terminated by entering -1.

// Output format :
// The output prints the elements in the given deque, without duplicates.



// Refer to the sample output for formatting specifications.

// Code constraints :
// 1 ≤ deque elements ≤ 1000

// Sample test cases :
// Input 1 :
// 4
// 3
// 3
// 2
// 2
// 1
// -1
// Output 1 :
// 4 3 2 1 
// Input 2 :
// 11
// 2
// -1
// Output 2 :
// 11 2 


#include <iostream>
using namespace std;

const int MAX_SIZE = 1000;

int main() {
    int userIDs[MAX_SIZE];  // Array to store user IDs
    bool seen[MAX_SIZE + 1] = {false}; // Array to track seen user IDs (considering 1-based index)
    int count = 0;          // Counter for unique IDs

    // Input loop
    while (count < MAX_SIZE) {
        int id;
        cin >> id;

        // Stop input on -1
        if (id == -1) {
            break;
        }

        // Check for duplicates using seen array
        if (id >= 1 && id <= 1000 && !seen[id]) { // Ensure id is within bounds
            seen[id] = true;   // Mark this ID as seen
            userIDs[count] = id; // Store the unique ID
            count++;
        }
    }

    // Print unique user IDs in the order of their first appearance
    for (int i = 0; i < count; i++) {
        cout << userIDs[i] << " ";
    }
    cout << endl;

    return 0;
}