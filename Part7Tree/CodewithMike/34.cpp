//leetcode 1325 -> Delete Leaves with a Given Value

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

Node* removeLeafNodes(Node* root,int tar){
    if(root==NULL){
        return NULL;
    }

    root->left = removeLeafNodes(root->left,tar);
    root->right = removeLeafNodes(root->right,tar);

    if(root->left==NULL && root->right==NULL && root->data==tar){
        delete(root);
        return NULL;
    }

    return root;

}

void inorder(Node* root){
    if(root==NULL){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main(){
    cout<<"enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<"enter the target value to delete the node -> ";
    int tar;
    cin>>tar;
    Node* ans = removeLeafNodes(root,tar);
    inorder(ans);
    return 0;
}