// Problem Statement



// Develop a software solution for the emergency room to prioritize patients based on the severity of their conditions using a priority queue mechanism. 



// A lower value of priority indicates higher severity.



// The software should be designed to ensure that patients with life-threatening conditions are seen by medical staff in a timely and efficient manner, reducing the risk of harm or loss of life. The solution should also be easily integrated with the existing systems in the emergency room.

// Input format :
// The input contains an integer, the choice of the option.

// If the option is 1, the following two lines will contain two values for each patient: an integer priority, representing the severity of the patient's condition, and a string name, representing the name of the patient.

// If the option is 2, the patient should be treated.

// A lower value of priority indicates higher severity.

// If the option is 0, exit.

// Output format :
// For each patient treated, the output of the program should be: ["atient with priority [priority] and name [name] has been treated."

// Otherwise, it should print "Error: Queue is empty." or "Invalid choice." based on the input conditions.



// Refer to the sample output for the exact text and format.

// Code constraints :
// 1 ≤ priority ≤ 10

// Sample test cases :
// Input 1 :
// 1
// 5
// John
// 1
// 3
// Sarah
// 1
// 4
// Michael
// 2
// 2
// 0
// Output 1 :
// Patient with priority 3 and name Sarah has been treated.
// Patient with priority 4 and name Michael has been treated.
// Input 2 :
// 5
// 0
// Output 2 :
// Invalid choice.
// Input 3 :
// 2
// 0
// Output 3 :
// Error: Queue is empty.
// Input 4 :
// 1
// 6
// Maunish
// 1
// 5
// Sneha
// 1
// 3
// Rajeev
// 2
// 2
// 0

#include <iostream>
#include <string>
using namespace std;

const int MAX_SIZE = 100;

class EmergencyRoom {
private:
    struct Patient {
        int priority;      // Severity of the patient's condition
        string name;      // Name of the patient
    };

    Patient queue[MAX_SIZE];  // Array to store patients
    int size;                 // Current size of the queue

public:
    EmergencyRoom() : size(0) {}  // Initialize the queue

    // Insert a new patient into the priority queue
    void insert(int priority, const string& name) {
        if (size < MAX_SIZE) {
            queue[size].priority = priority;
            queue[size].name = name;
            size++;
            // Reorder the queue based on priority (lower value = higher severity)
            for (int i = size - 1; i > 0; i--) {
                if (queue[i].priority < queue[i - 1].priority) {
                    swap(queue[i], queue[i - 1]);
                } else {
                    break;
                }
            }
        } else {
            cout << "Error: Queue is full." << endl;  // Handle overflow
        }
    }

    // Treat the patient with the highest priority (lowest value)
    void treat() {
        if (size > 0) {
            cout << "Patient with priority " << queue[0].priority
                 << " and name " << queue[0].name << " has been treated." << endl;

            // Shift elements to the left to remove the treated patient
            for (int i = 1; i < size; i++) {
                queue[i - 1] = queue[i];
            }
            size--;  // Decrease size after treatment
        } else {
            cout << "Error: Queue is empty." << endl;  // Handle underflow
        }
    }

    // Check if the queue is empty
    bool isEmpty() {
        return size == 0;
    }
};

int main() {
    EmergencyRoom er;  // Create an instance of EmergencyRoom
    int choice;

    while (true) {
        // cout << "Enter your choice (1 to add patient, 2 to treat patient, 0 to exit): ";
        cin >> choice;

        if (choice == 0) {
            break;  // Exit the loop
        } else if (choice == 1) {
            int priority;
            string name;
            // cout << "Enter priority (1-10) and name of the patient: ";
            cin >> priority;
            cin.ignore();  // Ignore the newline character after the integer input
            getline(cin, name);  // Read the entire name including spaces
            er.insert(priority, name);  // Add patient to the queue
        } else if (choice == 2) {
            er.treat();  // Treat the patient with the highest priority
        } else {
            cout << "Invalid choice." << endl;  // Handle invalid choices
        }
    }

    return 0;  // Exit the program
}