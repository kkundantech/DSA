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

// Node* createTree(){
//     int data;
//     cin>>data;

//     if(data == -1){
//         return NULL;
//     }
//     // step 1..
//     Node* root  = new Node(data);
//     // step 2..
//     root->left =  createTree();
//     // step 3..
//     root->right = createTree();
//     return root;
// }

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

// in this code we need to print levele wise data using endl
void levelOrderTraversal(Node* root){
    queue<Node*>q; // node wala queue 
    q.push(root); //  queue ke andar dal diya root node ko 

    // push -> last me data push hota hai
    //  fornt -> ye phle data ko asccess krta  hai


    while(!q.empty()){ // jab tak chalega tab tak queue khali na ho jaye 
        Node* first = q.front();   // queue ke front ko uthayenge 
        q.pop();

        cout<<first->data<<" ";

        if(first->left != NULL){
            q.push(first->left);
        }

        if(first->right != NULL){
            q.push(first->right);
        }
    }
}

void levelOrderTraversal_1(Node* root){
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
        cout<<first->data<<" ";

        if(first->left != NULL){
            q.push(first->left);
        }

        if(first->right != NULL){
            q.push(first ->right);
        }
        }
    }
}

// Recursive Mode;

void levelOrderRec(Node* root, int level, vector<vector<int>>& res) {
    if (root == NULL) {
        return;
    }

    // agar naya level hai to ek naya vector bana do
    if (res.size() == level) {
        res.push_back(vector<int>());
    }

    // current level me data daal do
    res[level].push_back(root->data);

    // left aur right child par jao
    levelOrderRec(root->left, level + 1, res);
    levelOrderRec(root->right, level + 1, res);
}

vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>> ans;
    if(root == nullptr) return ans;

    queue<TreeNode*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();        // nodes in current level
        vector<int> level;

        for(int i = 0; i < size; i++){
            TreeNode* first = q.front();
            q.pop();

            level.push_back(first->val);

            if(first->left)  q.push(first->left);
            if(first->right) q.push(first->right);
        }

        ans.push_back(level);
    }

    return ans;
}


int main(){
    Node* tree = createTree();
    levelOrderTraversal(tree);
    cout<<endl;
    levelOrderTraversal_1(tree);
    return 0;
}