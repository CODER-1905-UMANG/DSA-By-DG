//check for Balanced Tree !! #leetcode 110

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

Node* buildtree(){
    int n;
    cin>>n;

    if(n==-1) return NULL;

    Node* root = new Node(n);

    cout<<"Enter the left child of "<<n<<" -> "<<" ";
    root->left = buildtree();

    cout<<"Enter the right child of "<<n<<" -> "<<" ";
    root->right = buildtree();

    return root;
}

int checkforBalancedTree(Node* root){
    if(root==NULL) return 0;

    int left = checkforBalancedTree(root->left);
    if(left == -1) return -1;

    int right = checkforBalancedTree(root->right);
    if(right==-1) return -1;

    if(abs(left-right)>1) return -1;

    return max(left,right) + 1;
}
bool isBalanced(Node* root){
    return checkforBalancedTree(root) != -1;
}

int main(){
    cout<<"Enter the root node :-> "<<" ";
    Node* root = buildtree();



    return 0;
}