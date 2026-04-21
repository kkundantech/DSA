// Problem Statement



// Design a system for an emergency room where patients arrive with varying medical conditions, each assigned a severity score. Create a priority queue to manage patient treatment based on severity, ensuring those with higher scores are treated first. 



// Patients are dequeued in order of severity for treatment.

// Input format :
// The first line of input consists of an integer N, representing the number of patients in the emergency room.

// The next N lines consist of two space-separated values each:

// A string representing the patient's name.
// An integer value representing the severity score.
// Output format :
// For each patient being treated, the output displays a line: "Treating patient: X (Severity: Y)" where X is the patient's name and Y is the severity score.



// Refer to the sample output for formatting specifications.

// Code constraints :
// In this scenario, the test cases fall under the following constraints:

// 1 ≤ N ≤ 20

// 1 ≤ severity score ≤ 20

// Patient names are strings with a maximum length of 50 characters.

// Sample test cases :
// Input 1 :
// 6
// Frank 8
// Grace 1
// Hank 4
// Ivy 2
// Jack 6
// Karen 5
// Output 1 :
// Treating patient: Frank (Severity: 8)
// Treating patient: Jack (Severity: 6)
// Treating patient: Karen (Severity: 5)
// Treating patient: Hank (Severity: 4)
// Treating patient: Ivy (Severity: 2)
// Treating patient: Grace (Severity: 1)
// Input 2 :
// 5
// Alice 4
// Bob 6
// Carol 3
// David 7
// Eve 5
// Output 2 :
// Treating patient: David (Severity: 7)
// Treating patient: Bob (Severity: 6)
// Treating patient: Eve (Severity: 5)
// Treating patient: Alice (Severity: 4)
// Treating patient: Carol (Severity: 3)
// Input 3 :
// 7
// Liam 7
// Mia 5
// Noah 6
// Olivia 3
// Penelope 8
// Quinn 2
// Riley 4
// Output 3 :
// Treating patient: Penelope (Severity: 8)
// Treating patient: Liam (Severity: 7)
// Treating patient: Noah (Severity: 6)
// Treating patient: Mia (Severity: 5)
// Treating patient: Riley (Severity: 4)
// Treating patient: Olivia (Severity: 3)
// Treating patient: Quinn (Severity: 2)


#include <iostream>
#include <queue>
#include <string>
using namespace std;

// Structure to represent a patient with their name and severity score
struct Patient {
    string name;
    int severity;

    // Constructor to initialize patient
    Patient(string n, int s) : name(n), severity(s) {}
};

// Custom comparator to prioritize patients based on severity (higher first)
struct CompareSeverity {
    bool operator()(const Patient& p1, const Patient& p2) {
        return p1.severity < p2.severity; // Higher severity has higher priority
    }
};

// Class for Emergency Room system
class EmergencyRoom {
private:
    priority_queue<Patient, vector<Patient>, CompareSeverity> patientQueue;

public:
    // Method to add a patient to the queue
    void addPatient(const string& name, int severity) {
        patientQueue.push(Patient(name, severity));
    }

    // Method to treat patients based on priority
    void treatPatients() {
        while (!patientQueue.empty()) {
            Patient currentPatient = patientQueue.top();
            patientQueue.pop();
            cout << "Treating patient: " << currentPatient.name << " (Severity: " << currentPatient.severity << ")" << endl;
        }
    }
};

int main() {
    EmergencyRoom er;
    int N;

    // Reading the number of patients
    // cout << "Enter the number of patients: ";
    cin >> N;

    // Reading patient data and adding to the priority queue
    for (int i = 0; i < N; i++) {
        string name;
        int severity;
        cin >> name >> severity;
        er.addPatient(name, severity);
    }

    // Treating patients in order of severity
    er.treatPatients();

    return 0;
}