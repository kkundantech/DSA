// we have two arrays arr1 and arr2 and we have a variable also frist we will add varible into arr2 and then merge with arr1 and give whole as a single array without vector
#include <iostream>
using namespace std;

int main() {
    int arr1[] = {1, 2, 3};
    int arr2[] = {4, 5};
    int x = 10;

    int n1 = 3;
    int n2 = 2;

    // Step 1: create new arr2 with extra space
    int newArr2[n2 + 1];

    // copy old arr2
    for(int i = 0; i < n2; i++) {
        newArr2[i] = arr2[i];
    }

    // add x into arr2
    newArr2[n2] = x;

    // Step 2: merge arr1 and newArr2
    int merged[n1 + n2 + 1];
    int k = 0;

    // copy arr1
    for(int i = 0; i < n1; i++) {
        merged[k++] = arr1[i];
    }

    // copy newArr2
    for(int i = 0; i < n2 + 1; i++) {
        merged[k++] = newArr2[i];
    }

    // print result
    for(int i = 0; i < n1 + n2 + 1; i++) {
        cout << merged[i] << " ";
    }

    return 0;
}