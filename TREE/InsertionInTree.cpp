#include<iostream>
#include<queue>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this ->data = data;
        this ->left = NULL;
        this ->right = NULL;
    }
};

Node* InsertNode(Node* root , int data){
    if(root == nullptr){
        root = new Node(data);
        return root;
    }

    queue<Node*>q;
    q.push(root);

    while(!q.empty()){
        Node* curr = q.front();
        q.pop();

        if(curr->left != nullptr){
            q.push(curr->left);
        }else{
            curr->left = new Node(data);
            return root;
        }

        if(curr->right != nullptr){
            q.push(curr->right);
        }else{
         curr->right = new Node(data);
            return root;
        }
    }
}