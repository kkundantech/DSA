#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

void skipMdeleteN(Node*& head, int m, int n) {
    if (!head || n == 0)
        return;

    Node* curr = head;

    while (curr) {
        
        for (int i = 1; i < m && curr != nullptr; i++) {
            curr = curr->next;
        }

        if (!curr)
            return;

        Node* temp = curr->next;
        for (int i = 0; i < n && temp != nullptr; i++) {
            Node* toDelete = temp;
            temp = temp->next;
            delete toDelete;
        }

        
        curr->next = temp;

        curr = temp;
    }
}


int main(){
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);

    skipMdeleteN(head, 2, 1);
    
    Node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;   
    return 0;
}