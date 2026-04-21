#include<iostream>
#include<vector>
using namespace std;

class node{
    public:
    int data;
    node* next;       // dekho node ek user difine data type hai 
                    // aur next as a varialbe kam kr rha hai.
    node(){
        this -> data = 0;
        this -> next = NULL;
    }

    node(int data){
        this ->data = data;
        this ->next = NULL;
    }
};

vector<int> getLinkedListElements(node* head) {
    vector<int> elements;
    node* current = head;
    while (current != nullptr) {
        elements.push_back(current->data);
        current = current->next;
    }
    return elements;
}

// we are going to create array to linked list normally

node* arrayToLinkedList(int arr[], int n) {
    if (n == 0) return nullptr;

    node* head = new node(arr[0]);
    node* tail = head;

    for (int i = 1; i < n; i++) {
        tail->next = new node(arr[i]);
        tail = tail->next;
    }

    return head;
}

void Traversal(node* &head)
{
    if(head == NULL)
    {
        return;
    }
    // cout << head->data << " ";
    Traversal(head->next);
    cout << head->data << " ";
}

bool searchKey(node* head , int key){
    if(head == nullptr){
        return false;
    }

    node* curr = head;
    while(curr->next != nullptr){
        if(curr->data == key){
            return true;
        }
        curr = curr->next;
    }

    if(curr->data == key){
        return true;
    }
    return false;
}

bool searchKeyRecursive(node* head , int key){
    // base case
    if(head == nullptr){
        return false;
    }
    if(head->data == key){
        return true;
    }
    return searchKeyRecursive(head->next , key);
}



void DeletionOfLastnode( node* &head)
{
    if(head == NULL)
    {
        return;
    }


    // suppose we have only one node in the linked list, then we can simply delete that node and set head to NULL.
    if(head -> next == NULL)
    {
        delete head;
        head = NULL;
        return;
    }

    //  if we have more than one node in the linked list, then we need to traverse the linked list to find the second last node and delete the last node.
    node* temp = head;
    while(temp -> next -> next != NULL)
    {
        temp = temp -> next;
    }
    node* lastnode = temp -> next;
    temp -> next = NULL;
    delete lastnode;

}

void DeletionOfFirstnode( node* &head)
{
    if(head == NULL)
    {
        return;
    }
    node* temp = head;
    head = head -> next;
    delete temp;
}

void DeletionAtPosition( node* &head, int position)
{
    if(head == NULL)
    {
        return;
    }
    if(position == 0)
    {
        DeletionOfFirstnode(head);
        return;
    }

    node* temp = head;
    int count = 0;
    while(count < position - 1 && temp != NULL)
    {
        temp = temp -> next;
        count++;
    }

    if(temp == NULL || temp -> next == NULL)
    {
        return;
    }

    node* nodetodelete = temp -> next;
    temp -> next = temp -> next -> next;
    delete nodetodelete;
}

void insertAtHead(node* &head , int data){
    node* temp = new node(data);
    temp -> next = head;
    head = temp;
}

void  insertAtTail(node* &head , int data){
    node* temp = new node(data);
    if(head == NULL){
        head = temp;
        return;
    }
    node* curr = head;
    while(curr->next != NULL){
        curr = curr->next;
    }
    curr->next = temp;
}

void insertAtPosition(node* &head , int position , int data){
    if(position == 0){
        insertAtHead(head , data);
        return;
    }
    node* temp = head;
    int count = 0;
    while(count < position - 1 && temp != NULL){
        temp = temp->next;
        count++;
    }
    if(temp == NULL){
        insertAtTail(head , data);
        return;
    }
    node* nodetoinsert = new node(data);
    nodetoinsert->next = temp->next;
    temp->next = nodetoinsert;
}

void insertAtAnyPositionRecursive(node* &head , int position , int data){
    // base case
    if(position == 0){
        node* newNode = new node(data);
        newNode->next = head;
        head = newNode;
        return;
    }
    if(head == NULL){
        return;
    }
    insertAtAnyPositionRecursive(head->next , position - 1 , data);
}

void reverseLinkedList(node* &head){
    node* prev = NULL;
    node* curr = head;
    node* next = NULL;

    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
    // dry run kro samjh me aa jayega.
    // 1->2->3->4->5->NULL
    // NULL<-1<-2<-3<-4<-5
}

void reverseLinkedListRecursive(node* &head){
    // base case: if the list is empty or has only one node, it's already reversed
    if(head == NULL || head->next == NULL){
        return;
    }
    
    // Recursive step: reverse the rest of the list starting from the second node
    node* smallHead = head->next; // store the next node
    reverseLinkedListRecursive(smallHead); // reverse the rest of the list
    
    // Adjust pointers to reverse the current node
    head->next->next = head; // make the next node point back to the current node
    head->next = NULL; // disconnect the current node from the rest of the list
    
    // Update the head pointer to the new head of the reversed list
    head = smallHead;
}

void deletebyRecursive(node* &head){
    // base case
    if(head == NULL){
        return;
    }
    if(head->next == NULL){
        delete head;
        head = NULL;
        return;
    }
    deletebyRecursive(head->next);
    head->next = NULL;
}

void deleteAtPositionRecursive(node* &head , int position){
    // base case
    if(head == NULL){
        return;
    }
    if(position == 0){
        node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    deleteAtPositionRecursive(head->next , position - 1);
}

void deleteValueRecursive(node* &head , int value){
    // base case
    if(head == NULL){
        return;
    }
    if(head->data == value){
        node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    deleteValueRecursive(head->next , value);
}

void deleteLastNodeRecursive(node* &head){
    // base case
    if(head == NULL){
        return;
    }
    if(head->next == NULL){
        delete head;
        head = NULL;
        return;
    }
    deleteLastNodeRecursive(head->next);
}




int main(){
    // creation of nodes;

/*
     * We use `node*` instead of `node` to create a node because `node*` is a pointer
     * to a dynamically allocated memory location in the heap. This allows us to 
     * create and manage nodes at runtime, providing flexibility and efficient memory 
     * usage. If we used `node` directly, the object would be created on the stack, 
     * which has limited memory and would be destroyed automatically when it goes 
     * out of scope. Using `node*` ensures that the node persists until explicitly 
     * deleted, which is essential for data structures like linked lists.
 */
/*
    We use Node* instead of Node in Linked List because nodes are stored in different memory locations,
    and to connect them we must store their addresses, which only pointers can do.
    Also using Node would create infinite size and make compilation impossible.
*/

// 🧨 Final Desi Line

// Linked List me har node doosre node ka pata (address) rakhta hai.
// Pata rakhne ke liye pointer chahiye.
// Isliye Node* hota hai, Node nahi.
// Aur  head bhi sirf pehle node ka pata hai, isliye Node* head.

    node* first = new node(10); //  heap me jao aur ek address lelo jise point kr rha hai *node and frist ek class hai 
    node* second = new node(34); //humlog yaha dynamic memory allocation pr khel rhe hai.
    node* third = new node(43);
    node* forth = new node(45);

    // connection of nodes

    first -> next = second;  // dekho next jo hai wo address store krta hai aur hume need hai address ki 
    second -> next = third ; // tabhi to connect kr payenge se second se 
    third -> next = forth;

    // printing the data ...

    // node* temp = first;  // temp frist class se data ko point kr rha hai 
    // while(temp != NULL){ // jab tak null na mile tab tak print kro
    //     cout<<temp->data<<" "; // temp ke data ko print kro 
    //     temp = temp->next; // ab yaha humlog temp ke value ko next address de rhe hai;
    // }

    // Printing the single data.
    // cout<<first ->data<<endl;  // single yaha hulog ka frist ka data print kr diye hai kuch es prakar se ;
    // cout<<second->data<<endl;
    // cout<<first -> next -> data; // woh its amzing.... 
    // Traversal(first);
    // cout << searchKey(first, 43) << endl;
    vector<int>ans = getLinkedListElements(first);
    for(int i = 0 ; i < ans.size() ; i++){
        cout<<ans[i]<<" ";
    }
    
    return 0;

}