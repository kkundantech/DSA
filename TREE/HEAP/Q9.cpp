// Diego is managing a data structure that represents a priority queue, implemented as a Max Heap. He wants to insert elements into this Max Heap and delete the largest odd number from it. Help Diego build the Max Heap, insert elements, and then delete the largest odd number if it exists. After deletion, he wants to print the updated Max Heap.



// Your task is to:

// Insert numbers into a Max Heap.
// Print the Max Heap.
// Find and delete the largest odd number from the Max Heap.
// Print the Max Heap again after the deletion.
// Input format :
// The first line contains an integer n, the number of elements Diego will insert into the heap.

// The second line consists of n space-separated integers, representing an element of the heap.

// Output format :
// The output displays the following format:

// First, print "Max Heap before deletion: " followed by the elements of the Max Heap on the same line.



// If an odd number is deleted, print "Deleted largest odd number: " followed by the value of the deleted odd number.

// If no odd number is found, print "No odd number found in the heap".



// Finally, print "Max Heap after deletion: " followed by the elements of the Max Heap on the same line.



// Refer to the sample output for the exact format.

// Code constraints :
// the test cases will fall under the following constraints:

// 1 ≤ n ≤ 10

// 1 ≤ values ≤ 100

// Sample test cases :
// Input 1 :
// 5
// 4 3 2 5 6
// Output 1 :
// Max Heap before deletion: 6 5 2 3 4 
// Deleted largest odd number: 5
// Max Heap after deletion: 6 4 2 3 
// Input 2 :
// 3
// 4 2 8
// Output 2 :
// Max Heap before deletion: 8 2 4 
// No odd number found in the heap
// Max Heap after deletion: 8 2 4 


