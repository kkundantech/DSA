// #include<iostream>
// using namespace std;
// class node{
//     public:
//     int data;
//     node* next;

//     node(int data){
//         this->data =data;
//         this->next = NULL;
//     }
// };

// void insertAtHead(node* &head , int data){
//     node* newnode = new node(data);
//     newnode ->next = head;
//     head = newnode;
//     }
// node* ReverseKGroup(node* &head , int k){
//     if(head == NULL){
//         cout<<"LL is empty: ";
//         return NULL;
//     }

//     node* prev = NULL;
//     node* curr = head;
//     node* forward = curr ->next;
//     int i = 0;
//     while(i < k){
//         forward = curr ->next;
//         curr ->next = prev;
//         prev = curr;
//         curr = forward;
//         i++;
//     }

//     if(forward != NULL){
//         head -> next = ReverseKGroup(forward,k); // forward rest of nodes ka phle element hai 
//     }
//     return prev; // previous hoga kyuki kyuki jab node ko combine krenge to ye frist hoga.
// }
// void print(node* &head){
//     node* temp = head;
//     while(temp != NULL){
//         cout<<temp ->data<<" ";
//         temp = temp ->next;
//     }
// }  


// int main(){
//     node* head = new node(5);
//     insertAtHead(head,10);
//     insertAtHead(head,20);
//     insertAtHead(head,30);
//     insertAtHead(head,40);
//     insertAtHead(head,50);

//     print(head);

//     cout<<endl;

//     head = ReverseKGroup(head,4);
//     print(head);
  
// }


#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    // Constructor
    node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

// Function to insert at the head of the linked list
void insertAtHead(node* &head, int data) {
    node* newnode = new node(data);
    newnode->next = head;
    head = newnode;
}

// Function to reverse nodes in groups of size k
node* ReverseKGroup(node* &head, int k) {
    if (head == NULL) {
        cout << "LL is empty: ";
        return NULL;
    }

    node* prev = NULL;
    node* curr = head;
    node* forward = NULL;
    int count = 0;

    // Check if there are at least k nodes to reverse
    node* temp = head;
    for (int i = 0; i < k; i++) {
        if (temp == NULL) return head; // If less than k nodes, return the same head
        temp = temp->next;
    }

    // Reverse first k nodes
    while (count < k && curr != NULL) {
        forward = curr->next;
        curr->next = prev;
        prev = curr;
        curr = forward;
        count++;
    }

    // Recursively reverse the remaining nodes and attach to the reversed part
    if (forward != NULL) {
        head->next = ReverseKGroup(forward, k);
    }

    return prev; // Return the new head of the reversed list
}

// Function to print the linked list
void print(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    node* head = new node(5); // Creating the first node with value 5
    insertAtHead(head, 10);   // Inserting 10 at the head
    insertAtHead(head, 20);   // Inserting 20 at the head
    insertAtHead(head, 30);   // Inserting 30 at the head
    insertAtHead(head, 40);   // Inserting 40 at the head
    insertAtHead(head, 50);   // Inserting 50 at the head

    cout << "Original List: ";
    print(head);

    cout << endl;

    // Reversing the list in groups of 4
    head = ReverseKGroup(head, 2);
    cout << "Reversed in Groups of 4: ";
    print(head);

    return 0;
}
