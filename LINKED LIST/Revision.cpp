// #include<iostream>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//     Node(int data){
//         this->data = data;
//         this->next = NULL;
//     }
// };

// void InsertAtHead(Node* &head ,Node* &tail, int data){
//     if(head == NULL){
//         Node* newnode = new Node(data);
//         head = tail = newnode;
//         return;
//     }else{
//         Node* newnode = new Node(data);
//         newnode->next = head;
//         head = newnode;
//     }

// }
// void InsertAtTail(Node* &head ,Node* &tail, int data){
//     if(head == NULL){
//         Node* newnode = new Node(data);
//         head = tail = newnode;
//         return;
//     }else{
//         Node* newnode = new Node(data);
//         tail->next = newnode;
//         tail = newnode;
//     }

// }

// int length(Node* &head){
//     Node* temp = head;
//     int len = 0;
//     while(temp != NULL){
//         len++;
//         temp = temp->next;
//     }
//     return len;
// }


// void InsertAtAnyPosition(Node* &head ,Node* &tail, int pos , int data){
//             if(pos == 0){
//                 InsertAtHead(head,tail,data);
//             }
//             int len = length(head);
//             if(pos >= len){
//                 InsertAtTail(head,tail,data);
//             }
//             int i = 1;
//             Node* pre = head;
//             while(i<pos){
//                 pre = pre->next;
//                 i++;
//             }
//             Node* curr = pre->next;
//             Node* newnode = new Node(data);
//             newnode->next = curr;
//             pre->next = newnode;
// }
// void Print(Node* &head){

//     Node* temp = head;
//     while(temp != NULL){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
// }
// int main(){
//     Node* head = NULL;
//     Node* tail = NULL;
//     InsertAtHead(head,tail,10);
//     InsertAtHead(head,tail,20);
//     InsertAtHead(head,tail,30);
//     Print(head);
//     cout<<endl;
//     InsertAtTail(head,tail,50);
//     InsertAtTail(head,tail,60);
//     InsertAtTail(head,tail,70);
//     InsertAtTail(head,tail,80);
//     Print(head);
//     cout<<endl;
//     int l = length(head);
//     cout<<"Length: "<<l<<endl;
//     cout<<"After Upating the Linked list: "<<endl;
//     InsertAtAnyPosition(head,tail,2,500);
//     InsertAtAnyPosition(head,tail,5,530);
//     InsertAtAnyPosition(head,tail,7,540);
//     Print(head);
//     return 0;
// }


#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};

void InsertAtHead(Node* &head , Node* &tail , int data){
    if(head == NULL){
        Node* newnode = new Node(data);
        head = tail = newnode;
        return;
    }else{
        Node* newnode = new Node(data);
        newnode->next = head;
        head = newnode;
    }
}
void InsertAtTail(Node* &head , Node* &tail , int data){
    if(head == NULL){
        Node* newnode = new Node(data);
        head = tail = newnode;
        return;
    }else{
        Node* newnode = new Node(data);
        tail->next = newnode;
        tail = newnode;
    }
}

int length(Node* &head){
    Node* temp = head;
    int len = 0;
    while(temp != NULL){
        temp->next;
        len++;
    }
    return len;
}
// void InsertAtAnyPosition(Node* head , Node* tail , int pos , int data){
//     if(pos == 0){
//         InsertionAtHead(head,tail,data);
//         return;
//     }
//     int len  = length(head);
//     if(pos >= len){
//        InsertionAtTail(head,tail,data);
//        return; 
//     }
//     int i = 1;
//     Node* pre = head;
//     while(i < pos-1){
//         pre = pre->next;
//         i++;
//     }
//     Node* curr = pre->next;
//     Node* newnode = new Node(data);
//     newnode->next = curr;
//     pre->next = newnode;
// }

void InsertAtAnyPosition(Node* &head ,Node* &tail, int pos , int data){
            if(pos == 0){
                InsertAtHead(head,tail,data);
            }
            int len = length(head);
            if(pos >= len){
                InsertAtTail(head,tail,data);
            }
            int i = 1;
            Node* pre = head;
            while(i < pos-1){
                pre = pre->next;
                i++;
            }
            Node* curr = pre->next;
            Node* newnode = new Node(data);
            newnode->next = curr;
            pre->next = newnode;
}
void Print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;
    InsertAtHead(head,tail,12);
    InsertAtHead(head,tail,120);
    InsertAtHead(head,tail,1200);
    Print(head);
    cout<<endl;
    InsertAtTail(head,tail,11);
    InsertAtTail(head,tail,110);
    InsertAtTail(head,tail,1100);
    Print(head);
    cout<<endl<<"After Insertion on Specific Positon: "<<endl;
    InsertAtAnyPosition(head,tail,2,400);
    Print(head);
    return 0;
}