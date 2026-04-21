#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this ->data = data;
        this->left = NULL;
        this ->right = NULL;
    }
};

void preorder(Node* root){
    if(root == NULL){
        return;
    }

    cout<<root->data<<" ";
    preorder(root ->left);
    preorder(root ->right);
}
Node* createTree(){
    int data;
    cout<<"Enter the data: ";
    cin>>data;
    if(data == -1){
        return NULL;
    }

    Node* root = new Node(data);
    cout<<root->data<<" to the left"<<endl;
    root->left = createTree();
    cout<<root->data<<" to the right"<<endl;
    root ->right = createTree();
}

int main(){
    Node* root = createTree();
    
    preorder(root);
    return 0;
}