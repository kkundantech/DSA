#include<iostream>
#include<queue>
using namespace std;
class Node{ // creation of Node..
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

Node* InsertInBinarySearchTree(Node* root, int data){
    if(root == NULL){ // Insertion in Binary search tree..
        root = new Node(data);
        return root;
    }
    if(data > root ->data){
        root ->right = InsertInBinarySearchTree(root->right , data);
    }else{
        root->left = InsertInBinarySearchTree(root->left , data);
    }
    return root;
}

void createBST(Node* &root){ // creation in BTS
    cout<<"enter the data here: "<<endl;
    int data;
    cin>>data;

    while(data !=  -1){
        root = InsertInBinarySearchTree(root,data);
        cout<<"enter the data here: "<<endl;
        cin>>data;
    }
}

void lavelOrderTraversal(Node* root){ // level order traversal
    queue<Node*>q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node* first = q.front();
        q.pop();

        if(first == NULL){
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }else{
            cout<<first ->data<<" ";
            if(first ->left != NULL){
                q.push(first->left);
            }

            if(first ->right != NULL){
                q.push(first->right);
            }
        }
    }
}

Node* minValue(Node* root){ // min vlaue in tree..
    if(root == NULL){
        return NULL;
    }
    Node* temp = root;
    while(temp->left != NULL){
        temp = temp ->left;
    }
    return temp;
}


Node* maxValue(Node* root){ // max value in tree..
    if(root == NULL){
        return NULL;
    }
    Node* temp = root;
    while(temp->right != NULL){
        temp  = temp ->right;
    }
    return temp;
}


void PreOrder(Node* root){ // preorder traversal in banary search tree..
    if(root == NULL){
        return;
    }
    cout<<root->data<<" ";
    PreOrder(root->left);
    PreOrder(root->right);
}

void Inorder(Node* root){ // inorder traversal in binary search tree..
    if(root == NULL){
        return;
    }

    Inorder(root->left);
    cout<<root->data<<" ";
    Inorder(root->right);
}

void PostOrder(Node* root){ // post order traversal in binary traversal ..
    if(root == NULL){
        return;
    }

    PostOrder(root->left);
    PostOrder(root->right);
    cout<<root->data<<" ";
}

bool BinarySearch(Node* root , int target){ // Binary search in Tree 
    if(root == NULL){
        return false;
    }
    if(root ->data == target){
        return true;
    }
    bool leftAns = false;
    bool rightAns = false;
    if(root->data > target){
        leftAns = BinarySearch(root->left ,target);
    }else{
        rightAns = BinarySearch(root->right ,target);
    }
    return leftAns || rightAns;
}

Node* BTSdeletionOnTree(Node* root, int target){
    if(root == NULL){
        return NULL;
    }

    if(root->data == target){
        // deletion

        // case 1;

        if(root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
            // case 2;
        }else if(root->left == NULL && root->right != NULL){
            Node* child = root->right;
            delete root;
            return child;
            // case 3;
        }else if(root->left != NULL && root->right == NULL){
            Node* child = root->right;
            delete root;
            return child;
        }else{
            // case 4;
            Node* max = maxValue(root->left);
            root->data = max->data;
            root->left = BTSdeletionOnTree(root->left,max->data);
            return root;
        }
    }else if(root->data > target){
        root->left  = BTSdeletionOnTree(root->left,target);
    }else{
        root->right = BTSdeletionOnTree(root->right , target);
    }
    return root;
}

int main(){
    Node* root = NULL;
    createBST(root);
    cout<<"Level-Order-Traversal"<<endl;
    lavelOrderTraversal(root);
    cout<<endl;
    cout<<"Pre-Order-Traversal"<<endl;
    PreOrder(root);
    cout<<endl;
    cout<<"In-Order-Traversal"<<endl;
    Inorder(root);
    cout<<endl;
    cout<<"Post-Order-Traversal"<<endl;
    PostOrder(root);
    cout<<endl;
    cout<<"MIN value in this Tree is: ";
    Node* min = minValue(root);
    cout<< min->data;
    cout<<endl;
    cout<<"MAX value in this Tree is: ";
    Node* max = maxValue(root);
    cout<< max->data;
    cout<<endl;
    int target;
    cout<<"enter the target here: "<<endl;
    cin>>target;
    // while(target != -1){
    //     if(BinarySearch(root,target)){
    //         cout<<"Fount Node "<<endl;
    //     }else{
    //         cout<<"Not Found Node "<<endl;
    //     }
    //     cout<<"enter the target here: "<<endl;
    //     cin>>target;
    // }
    while(target != -1){
        root = BTSdeletionOnTree(root,target);
        cout<<"deleted tree"<<endl;
        lavelOrderTraversal(root);
        cout<<"enter the data:"<<endl;
        cin>>target;
    }

    return 0;
}