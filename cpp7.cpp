/*
Given a linked list and a value x, partition it such that all nodes less than x come first, then all nodes with a value equal to x,
and finally nodes with a value greater than x. The original relative order of the nodes in each of the three partitions should be preserved.
Explanation: In the below linked list, all nodes with value less than 3 are on the left and rest of the nodes on the right by maintaining the relative order.
1 -> 4 -> 3 -> 2 -> 5 -> 2 -> 3, x = 3
1 -> 2 -> 2 -> 3 -> 3 -> 4 -> 5
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* partitionList(Node* head, int x) {
    if (!head) return head;

    Node *lessHead = nullptr, *lessTail = nullptr;
    Node *equalHead = nullptr, *equalTail = nullptr;
    Node *greaterHead = nullptr, *greaterTail = nullptr;

    Node* curr = head;

    while (curr) {
        Node* nextNode = curr->next;
        curr->next = nullptr;  // detach current node

        if (curr->data < x) {
            if (!lessHead) {
                lessHead = lessTail = curr;
            } else {
                lessTail->next = curr;
                lessTail = curr;
            }
        }
        else if (curr->data == x) {
            if (!equalHead) {
                equalHead = equalTail = curr;
            } else {
                equalTail->next = curr;
                equalTail = curr;
            }
        }
        else {
            if (!greaterHead) {
                greaterHead = greaterTail = curr;
            } else {
                greaterTail->next = curr;
                greaterTail = curr;
            }
        }

        curr = nextNode;
    }

   
    Node* newHead = nullptr;

    
    if (lessTail) {
        lessTail->next = equalHead ? equalHead : greaterHead;
        newHead = lessHead;
    } else if (equalHead) {
        newHead = equalHead;
    } else {
        newHead = greaterHead;
    }

    if (equalTail) {
        equalTail->next = greaterHead;
    }

    return newHead;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(4);
    head->next->next = new Node(3);
    head->next->next->next = new Node(2);

    Node* newHead = partitionList(head, 3);
    Node* curr = newHead;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
    return 0;
}
