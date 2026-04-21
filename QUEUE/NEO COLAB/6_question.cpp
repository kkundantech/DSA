// Problem Statement



// Emily wants to reverse the characters in a string using a queue data structure. Write a program that reads a string from the input, stores its characters in a queue, and then prints the reversed string. Ensure the program handles any string input correctly.



// Company Tags: Infosys

// Input format :
// The input consists of a string.

// Output format :
// The output displays the reversed string.



// Refer to the sample output for formatting specifications.

// Code constraints :
// The maximum length of the string is 5000.

// Sample test cases :
// Input 1 :
// Today is a good day
// Output 1 :
// yad doog a si yadoT
// Input 2 :
// Hard work never fails
// Output 2 :
// sliaf reven krow draH

// You are using GCC
#include <iostream>
#include <string>
#include <stack>
using namespace std;
int main() {
    string str;
    getline(cin, str); // user input 
    
    //Type your code here
    
    stack<char> charqueue; //  stack hai jo ki hr character ko sotre krega 
     
    for(char c: str){    // for each loop
        charqueue.push(c); // push means vaue insert krna 
    }
    
//    for(int i = 0 ; i < str.size() ;i++){
//        cout<<charqueue.top();
//        charqueue.pop();
//    }

while(!charqueue.empty()){
    cout<<charqueue.top();
    charqueue.pop();
}
    
    cout<<endl;
    
    
    return 0;
    
}


// by queue

// #include <iostream>
// #include <string>
// #include <queue>
// using namespace std;

// int main() {
//     string str;
//     getline(cin, str);

//     // Create a queue to hold the characters
//     queue<char> charQueue;

//     // Enqueue each character onto the queue
//     for (char c : str) {
//         charQueue.push(c);
//     }

//     // Create a temporary queue to hold characters in reverse order
//     queue<char> reverseQueue;

//     // Dequeue from the original queue and enqueue into the reverseQueue
//     while (!charQueue.empty()) {
//         char c = charQueue.front();
//         charQueue.pop();
//         reverseQueue.push(c);
//     }

//     // Print the characters from reverseQueue
//     while (!reverseQueue.empty()) {
//         cout << reverseQueue.back(); // Access the last character
//         reverseQueue.pop(); // Remove the last character
//     }

//     cout << endl; // Print a new line at the end

//     return 0;
// }
