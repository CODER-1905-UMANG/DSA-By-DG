//leetcode 111 -> mindepth of binary tree


#include<iostream>
#include<vector>
#include<limits.h>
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

void solve(Node* root,int& min_depth,int currDepth){
    if(root==NULL){
        return;
    }

    //leaf node
    if(root->left==NULL && root->right==NULL){
        min_depth = min(min_depth,currDepth);
        return;
    }

    //left
    solve(root->left,min_depth,currDepth+1);
    //right
    solve(root->right,min_depth,currDepth+1);
}
int minDepth(Node* root){
    if(root == NULL){
        return 0;
    }
    int min_depth = INT_MAX;

    solve(root,min_depth,1);

    return min_depth;
}


int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();


    cout<<minDepth(root)<<endl;
    return 0;
}