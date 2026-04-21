#include<iostream>
#include<queue>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data = data;
        this ->left = NULL;
        this -> right = NULL;
    }
};

// insertion into binary search treee...
Node* InsertIntoBST(Node* root ,int  data){
    if(root == NULL){
        root = new Node(data);
        return root;
    }
    if(data > root ->data){ // yaha phle root ke data ke sath compare kiya ja rha hai uske according value add kiya ja rha hai 

        root ->right = InsertIntoBST(root->right , data); //right
    }else{
        root->left = InsertIntoBST(root->left , data); // left
    }
    return root;
}

// creat Binary search tree;

void createBST(Node* &root){
    cout<<"Enter the Vlaue of Node: "<<endl;
    int data;
    cin>>data;

    while(data != -1){ //  agr data -1 nhi hai to to add krte jao root me agr -1 hai to rookk jao
        root  = InsertIntoBST(root , data);
        cout<<"Enter the vlaue of next node: "<<endl;
        cin>>data;
    }
}

// 


void levelOrderTraversal(Node* root){
    queue<Node*>q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node* first = q.front();
        q.pop();

        if(first == NULL){ // jab NULL dikhe to Net line me aa jao....
            cout<<endl;
            if(!q.empty()){ // agr aage bhi element hai to push krte jao.....
                q.push(NULL);
            }
        }else{

            cout<<first->data<<" ";

            if(first->left != NULL){
                q.push(first->left);
            }

            if(first->right != NULL){
                q.push(first->right);
            }
        }
    }
}

void PreOrder(Node* root){   // phle print baki left then right...
    if(root == NULL){
        return;
    }
    // NLR
    cout<<root->data<<" ";
    PreOrder(root->left);
    PreOrder(root->right);

}

void InOrder(Node* root){
    if(root == NULL){
        return;
    }
    // LNR
    InOrder(root->left);
    cout<<root->data<<" ";
    InOrder(root->right);

}

void PostOrder(Node* root){
    if(root == NULL){
        return;
    }
    // LRN
    PostOrder(root->left);
    PostOrder(root->right);
    cout<<root->data<<" ";

}

Node* minValue(Node* root){
    if(root == NULL){
        return NULL;
    }

    Node* temp = root;
    while(temp->left != NULL){
        temp  = temp ->left;
    }
    return temp;
}

Node* maxValue(Node* root){
    if(root == NULL){
        return NULL;
    }
    
    Node* temp = root;
    while(temp->right != NULL){
        temp  = temp ->right;
    }
    return temp;
}

bool BST(Node* root , int target){

    if(root ==  NULL){
        return false;
    }

    if(root ->data == target){
        return true;
    }

   bool  LeftKaAns = false;
   bool  rightKaAns = false;

    if(target > root->data){
        rightKaAns = BST(root->right , target);
    }else{
        LeftKaAns - BST(root->left , target);
    }

    return LeftKaAns || rightKaAns;
}

int main(){
    Node* root = NULL;
    createBST(root); 

    cout<<endl;
    cout<<"PreOrder Traversal"<<endl;
    PreOrder(root);

    cout<<endl;
    cout<<"InOrder Traversal"<<endl;
    InOrder(root);

    cout<<endl;
    cout<<"PostOrder Traversal"<<endl;
    PostOrder(root);

    cout<<endl;
    cout<<"Level Order traversal: "<<endl;
    levelOrderTraversal(root);

    cout<<endl;
    Node* min = minValue(root);
    cout<<"Minimum Value "<<min->data<<endl;

    cout<<endl;
    Node* max = maxValue(root);
    cout<<"Mixmum Value "<<max->data<<endl;

    return 0;
}