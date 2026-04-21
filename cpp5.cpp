/*Given two non-negative integers represented as linked lists with heads head1 and head2, where each node contains a single digit, return a new linked list representing their sum.

Note: The input lists may contain leading zeros, but the resulting sum list must not contain any leading zeros.*/

#include <iostream>
#include <stack>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* addTwoNumbers(ListNode* head1, ListNode* head2) {
    stack<int> s1, s2;
    
  
    while (head1) {
        s1.push(head1->val);
        head1 = head1->next;
    }
    
    
    while (head2) {
        s2.push(head2->val);
        head2 = head2->next;
    }
    
    int carry = 0;
    ListNode* result = nullptr;
    
  
    while (!s1.empty() || !s2.empty() || carry) {
        int sum = carry;
        
        if (!s1.empty()) {
            sum += s1.top();
            s1.pop();
        }
        
        if (!s2.empty()) {
            sum += s2.top();
            s2.pop();
        }
        
        carry = sum / 10;
        sum %= 10;
        
        ListNode* newNode = new ListNode(sum);
        newNode->next = result;
        result = newNode;
    }
    
    // Handle case where result is all zeros
    if (result && result->val == 0 && !result->next) {
        delete result;
        return nullptr;
    }
    
    while (result && result->val == 0 && result->next) {
        ListNode* temp = result;
        result = result->next;
        delete temp;
    }
    
    return result;
}

int main() {
    ListNode* head1 = new ListNode(7);
    head1->next = new ListNode(2);
    head1->next->next = new ListNode(4);

    ListNode* head2 = new ListNode(5);
    head2->next = new ListNode(6);
    head2->next->next = new ListNode(4);

    ListNode* result = addTwoNumbers(head1, head2);

    while (result) {
        cout << result->val << " ";
        result = result->next;
    }
    cout << endl;


    return 0;
}