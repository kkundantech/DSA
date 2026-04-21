// Liam is a fitness trainer who regularly records the weights of his clients to monitor their progress. To effectively analyze the data, he wants to sort the weights of his clients in ascending order and calculate the average weight. 



// He needs a program that can assist him in this task by taking a list of weights, sorting them using the heap sort algorithm, and displaying both the sorted weights and the average weight.



// Write a program that helps Liam by accepting a list of integers representing client weights, sorting them, and then calculating and displaying the average weight.

// Input format :
// The first line contains an integer n, representing the number of weights in the list.

// The second line contains n space-separated integers weights, representing the weights of the clients in kilograms.

// Output format :
// The output displays the following format:

// Print the sorted weights in ascending order, each separated by a space.
// Print the average weight in the format: Average: X, where X is the calculated average weight as a double-rounded to two decimal places.


// Refer to the sample output for the formatting specifications.

// Code constraints :
// The test cases will fall under the following constraints:

// 2 ≤ n ≤ 10

// 1 ≤ weights ≤ 1000

// Sample test cases :
// Input 1 :
// 5
// 89 25 30 16 38
// Output 1 :
// 16 25 30 38 89 
// Average: 39.60
// Input 2 :
// 10
// 36 23 18 29 21 73 19 28 31 11
// Output 2 :
// 11 18 19 21 23 28 29 31 36 73 
// Average: 28.90

#include <iostream>
#include <iomanip> // For setting precision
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

// Function to calculate the average weight
double calculateAverage(int arr[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size; // Return the average
}

int main() {
    int size;
    cin >> size; // Read the number of weights
    int* weights = new int[size]; // Allocate memory for weights

    // Read the weights
    for (int i = 0; i < size; i++) {
        cin >> weights[i];
    }

    // Sort the weights
    heapSort(weights, size);

    // Print the sorted weights
    for (int i = 0; i < size; i++) {
        cout << weights[i] << " ";
    }
    cout << endl; // Print a newline

    // Calculate and print the average weight
    double average = calculateAverage(weights, size);
    cout << "Average: " << fixed << setprecision(2) << average << endl;

    delete[] weights; // Free allocated memory
    return 0;
}