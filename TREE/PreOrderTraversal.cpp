#include<iostream>
#include<vector>
#include<stack>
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
Node* createTree(){
    int data;
    cin>>data;

    if(data == -1){
        return NULL; // base case aur -1 ka mtlb aage mat jodho
    }
    // step 1 .. create a node
    Node* root = new Node(data);
    //step 2 .. create a node for left
    cout<<root->data<<" ke left me "<<endl;
    root ->left = createTree();
    //step 3 .. create a node for right
    cout<<root->data<<" ke right me "<<endl;
    root ->right = createTree();
    return root;
}

vector<int> PreOder(Node* root){   // preorder in tree by iterative;
    vector<int>res;
    if(root == nullptr){
        return res;
    }
    stack<Node*>s;
    s.push(root);
    while(!s.empty()){
        Node* curr = s.top();
        s.pop();
        res.push_back(curr->data);

        if(curr->left != nullptr){
            s.push(curr->left);
        }
        if(curr->right != nullptr){
            s.push(curr->right);
        }
    }
    return res;
}

void preOrderTraversal(Node* root){
    if(root == NULL){
        return ;
    }

    // cout<<root->data<<" "; // N mtlb print it
    preOrderTraversal(root->left); // L left me jao 
    cout<<root->data<<" ";
    preOrderTraversal(root->right); // R right me jao

}
int main(){
    // Node* tree = createTree();
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->left->right=new Node(7);
    cout<<"Preorder traversal "<<endl;
    preOrderTraversal(root);
    return 0;
}