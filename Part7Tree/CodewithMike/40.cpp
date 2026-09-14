//leetcode 951 -> Flip Equivalent Binary Tree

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

bool flipEquiv(Node* root1,Node* root2){
    //base case
    if(root1==NULL && root2==NULL){
        return true;
    }

    if(root1==NULL || root2==NULL){
        return false;
    }

    if(root1->data == root2->data){
        bool withoutFlip = flipEquiv(root1->left,root2->left) && flipEquiv(root1->right,root1->right);
        bool withFlip = flipEquiv(root1->left,root2->right) && flipEquiv(root1->right,root2->left);

        return withoutFlip || withFlip;
    }

    return false;
}

int main(){
    cout<<"Enter the root node of tree 1 -> ";
    Node* root1 = buildTree();

    cout<<"Enter the root node of tree 2 -> ";
    Node* root2 = buildTree();

    cout<<flipEquiv(root1,root2)<<endl;
    return 0;
}