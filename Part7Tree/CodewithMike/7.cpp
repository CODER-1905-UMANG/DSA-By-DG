//leetcode 814 Binary Tree Pruning

#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

Node* buildTree(){
    int n;
    cin>>n;

    if(n==-1){
        return NULL;
    }

    Node* root = new Node(n);

    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();

    return root;
}


//prune tree method 1  -> T.C = O(n2)
bool checkOne(Node* root){
    if(root==NULL){
        return false;
    }

    if(root->data==1){
        return true;
    }

    return checkOne(root->left) || checkOne(root->right);
}
Node* method1(Node* root){
    if(root==NULL){
        return NULL;
    }

    if(!checkOne(root->left)){
        root->left = NULL;
    }

    if(!checkOne(root->right)){
        root->right = NULL;
    }

    method1(root->left);
    method1(root->right);

    if(root->left==NULL && root->right==NULL && root->data==0){
        return NULL;
    }

    return root;
}


//method 2-> using dfs T.C = O(n)
Node* method2(Node* root){
    if(root==NULL){
        return NULL;
    }

    root->left = method2(root->left);
    root->right = method2(root->right);

    if(root->left==NULL && root->right==NULL && root->data==0){
        return NULL;
    }

    return root;
}

void preorder(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    Node* ans = method1(root);
    preorder(ans);

    cout<<endl;

    cout<<"Enter the root node of tree2 -> ";
    Node* root2 = buildTree();

    Node* ans2 = method2(root2);
    preorder(ans2);

    return 0;
}