// #include<iostream>
// using namespace std;
// class node{
//     public:
//     int data;
//     node* next;

//     node(int data){
//         this->data = data;
//         this->next = NULL;
//     }
// };
// void insertAtHead(node* &head, int data){
//     node* newnode = new node(data);
//     newnode ->next = head;
//     head = newnode;
// }

// node* MergeSort(node* &head , node* &head1){
//     if(head1 == NULL){
//         return head;
//     }

//     if(head == NULL){
//         return head1;
//     }

//     node* ans = new node(-1);
//     node* mptr = ans;

//     while(head1 && head){// mtlb head aur tail null nhi hai
//     if(head ->data <= head1 ->data){
//         mptr ->next = head;
//         mptr = head;
//         head = head->next;
//     }else{
//         mptr ->next = head1;
//         mptr = head1;
//         head1 = head1 ->next;
//     }

//     } 

//     if(head){
//         mptr ->next = head;
//         // mptr = head;
//         // head = head->next;
//     }

//     if(head1){
//         mptr ->next =head1;
//         // mptr = head1;
//         // head1  = head1 ->next;
//     }

//     return ans ->next;
// }

// void print(node* &head){
//     node* temp = head;
//     while(temp != NULL){
//         cout<<temp ->data<<" ";
//         temp = temp ->next;
//     }
// }
// int main(){
//     node* head = new node(1);
//     insertAtHead(head , 2);
//     insertAtHead(head,2);
//     insertAtHead(head,3);
//     insertAtHead(head,4);
//     print(head);
//     cout<<endl;
    
//     node* head1 = new node(5);
//     insertAtHead(head1,6);
//     insertAtHead(head1,6);
//     insertAtHead(head1,7);
//     print(head1);

//     head = MergeSort(head,head1);
//     cout<<endl;
//     print(head);

//     return 0;
// }

#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

void insertAtTail(node* &head, int data) {
    node* newnode = new node(data);
    if (head == NULL) {
        head = newnode;
        return;
    }
    node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newnode;
}

// Merge two sorted linked lists
node* MergeSort(node* &head, node* &head1) {
    if (head == NULL) return head1;
    if (head1 == NULL) return head;

    node* ans = new node(-1); // Dummy node to simplify merging
    node* mptr = ans;

    while (head != NULL && head1 != NULL) {
        if (head->data <= head1->data) {
            mptr->next = head;
            mptr = head;
            head = head->next;
        } else {
            mptr->next = head1;
            mptr = head1;
            head1 = head1->next;
        }
    }

    // Append the remaining elements from either list
    if (head != NULL) {
        mptr->next = head;
    }

    if (head1 != NULL) {
        mptr->next = head1;
    }

    return ans->next; // Skip the dummy node
}

void print(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    node* head = NULL;
    node* head1 = NULL;

    // Insert elements to create the first list (ascending order)
    insertAtTail(head, 1);
    insertAtTail(head, 2);
    insertAtTail(head, 2);
    insertAtTail(head, 3);
    insertAtTail(head, 4);

    // Insert elements to create the second list (ascending order)
    insertAtTail(head1, 5);
    insertAtTail(head1, 6);
    insertAtTail(head1, 6);
    insertAtTail(head1, 7);

    cout << "List 1: ";
    print(head);
    cout << "List 2: ";
    print(head1);

    // Merge the two sorted lists
    node* mergedList = MergeSort(head, head1);

    cout << "Merged List (sorted): ";
    print(mergedList);

    return 0;
}
