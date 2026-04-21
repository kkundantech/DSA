#include <iostream>
#include <string>
using namespace std;

// Template function to concatenate arrays
template <typename T>
void concatenateArrays(T arr1[], T arr2[], int size) {
    cout << "Concatenated array: ";
    for (int i = 0; i < size; i++) {
        cout << arr1[i] + arr2[i] << " ";
    }
    cout << endl;
}

// Template function to concatenate strings with a delimiter
template <typename T>
void concatenateStrings(T str1, T str2, T delimiter) {
    cout << "Concatenated string: " << str1 + delimiter + str2 << endl;
}

int main() {
    int arr1[3], arr2[3];
    string s1, s2, delimiter;

    // Input for the first array
    cout << "Enter three integers for the first array: ";
    for (int i = 0; i < 3; i++) {
        cin >> arr1[i];
    }

    // Input for the second array
    cout << "Enter three integers for the second array: ";
    for (int i = 0; i < 3; i++) {
        cin >> arr2[i];
    }

    // Input for the strings and delimiter
    cout << "Enter the first string: ";
    cin >> s1;
    cout << "Enter the second string: ";
    cin >> s2;
    cout << "Enter the delimiter: ";
    cin >> delimiter;

    // Concatenate arrays
    concatenateArrays(arr1, arr2, 3);

    // Concatenate strings
    concatenateStrings(s1, s2, delimiter);

    return 0;
}
