// #include<iostream>
// #include<queue>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* left;
//     Node* right;

//     Node(int data){
//         this ->data = data;
//         this->left =NULL;
//         this ->right = NULL;
//     }
// };

// Node* createTree(){
//     cout<<"enter the  Value of Node: "<<endl;
//     int data;
//     cin>>data;
//     if(data == -1){
//         return NULL;
//     }
//     //root creation..
//     Node* root = new Node(data);
//     // left node creation..
//     cout<< root->data<< " ke left  me"<<endl;
//     root ->left = createTree();
//     //right creation...
//     cout<< root->data<< " ke right me"<<endl;
//     root ->right = createTree();
   
//     return root;
// }

// void preOrder(Node* root){
//     if(root ==  NULL){
//         return;
//     }
//     // NLR
//     cout<<root->data<<" ";
//     preOrder(root->left);
//     preOrder(root->right);
// }
// void InOrder(Node* root){
//     if(root ==  NULL){
//         return;
//     }
//     // LNR
//     InOrder(root->left);
//     cout<<root->data<<" ";
//     InOrder(root->right);
// }

// void postOrder(Node* root){
//     if(root ==  NULL){
//         return;
//     }
//     // LRN
//     postOrder(root->left);
//     cout<<root->data<<" ";
//     postOrder(root->right);
// }


#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this ->data  = data;
        this->left = NULL;
        this->right = NULL;
    }
};

Node* createTree(){
    int data;
    cin>>data;

    if(data == -1){
        return NULL;
    }

    Node* root = new Node(data);
    cout<<"Left me add kro."<<endl;
    root->left = createTree();
    cout<<"Right me add kro. "<<endl;
    root->right = createTree();
    return root;
}

// void levelOrderTraversal(Node* root){
//     queue<Node*>q;
//     q.push(root); 
//     q.push(NULL);

//     while(!q.empty()){

//         Node* first  = q.front();
//         q.pop();


//         if(first == NULL){
//             cout<<endl;
//             if(!q.empty()){
//                 q.push(NULL);
//             }
//         }else{
//             cout<<first ->data <<"  ";
//             if(first->left != NULL){
//                 q.push(first->left);
//             }

//             if(first ->right  != NULL){
//                 q.push(first->right);
//             }
//         }
//     }
// }



int main(){
    Node* tree = createTree();

    


    return 0;
}