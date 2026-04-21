#include<iostream>
using namespace std;
/**
 * @brief Performs a binary search on a sorted array to find the index of a target element.
 * 
 * This function uses recursion to divide the search space into halves until the target
 * element is found or the search space is exhausted.
 * 
 * @param arr The sorted array in which to search for the target element.
 * @param start The starting index of the current search range.
 * @param end The ending index of the current search range.
 * @param target The element to search for in the array.
 * @return int The index of the target element if found, or -1 if the target is not in the array.
 * 
 * @note The array must be sorted in ascending order for the binary search to work correctly.
 * 
 * @complexity
 * Time Complexity: O(log n), where n is the number of elements in the array. This is because
 * the search space is halved at each step.
 * Space Complexity: O(log n), due to the recursive function calls that use stack space.
 */
int BinarysearchHelper(int arr[], int start, int end, int target) {
    if (start > end) {
        return -1; // Base case: target not found
    }
    int mid = (start + end) / 2; // Mid index
    if (arr[mid] == target) {
        return mid; // Target found
    } else if (arr[mid] < target) {
        return BinarysearchHelper(arr, mid + 1, end, target); // Search in the right half
    } else {
        return BinarysearchHelper(arr, start, mid - 1, target); // Search in the left half
    }
}

int Binarysearch(int arr[], int size, int target) {
    return BinarysearchHelper(arr, 0, size - 1, target); // Call the helper function
}

/**
 * @brief Performs binary search on a sorted array to find the target element.
 * 
 * This function implements the binary search algorithm, which is an efficient
 * method for finding the position of a target value within a sorted array.
 * 
 * @param arr The sorted array in which to search for the target element.
 * @param size The size of the array.
 * @param target The value to search for in the array.
 * @return int The index of the target element if found; otherwise, -1.
 * 
 * @note The array must be sorted in ascending order for the binary search
 *       algorithm to work correctly.
 * 
 * @complexity
 * Time Complexity: O(log n), where n is the size of the array. This is because
 *                  the search space is halved in each iteration.
 * Space Complexity: O(1), as the algorithm uses a constant amount of extra space.
 */
int Binarysearch(int arr[],int size , int target){
    int start = 0;  // frist index
    int end = size -1; // last index
    int mid = (start + end) / 2; // mid index
    while(start<=end){
        if(arr[mid] == target){
            return mid;
        }else if( arr[mid] < target){
            // right 
            start = mid + 1;
        }else {
            // left
            end = mid - 1;
        }
        mid = (start + end) / 2;

    }

    return -1;
}
int main(){
    int arr[] = {2,4,5,6,8,12,14,16};
    int size = 8;
    int target = 8;
    int index = Binarysearch(arr , size , target);
    if(index == -1){
        cout<<"Not found";
    }else{
        cout<< index;
    }
    return 0;
}