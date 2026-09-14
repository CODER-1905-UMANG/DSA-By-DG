//boundary traversal of binary tree !!
//boundary traversal means => Boundary traversal includes root, left boundary (excluding leaves),all leaf nodes, and right boundary in reverse order.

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

    if(n==-1) return NULL;

    Node* root = new Node(n);

    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();

    return root;
}


void leftBoundary(Node* root,vector<int>& ans){

    //base case
    //checking if either it is leaf node or it does not exist
    if(!root || (!root->left && !root->right)){
        return;
    }

    ans.push_back(root->data);

    //move further
    if(root->left){
        leftBoundary(root->left,ans);
    }else{
        leftBoundary(root->right,ans);
    }

}

void leafNodes(Node* root,vector<int>& ans){
    if(root==NULL){
        return;
    }

    //checking is it leaf node
    if(!root->left && !root->right){
        ans.push_back(root->data);
    }

    //call for left part
    leafNodes(root->left,ans);

    //call for right part
    leafNodes(root->right,ans);
}

void rightBoundary(Node* root,vector<int>& ans){

    //base case same as leftBoundary base case
    if(root==NULL || (!root->left && !root->right)){
        return;
    }

    //reverse order m enter honge
    if(root->right){
        rightBoundary(root->right,ans);
    }else{
        rightBoundary(root->left,ans);
    }

    ans.push_back(root->data);

}
vector<int> method1(Node* root){
    vector<int> ans;
    if(root==NULL){
        return ans;
    }

    //root node enters
    ans.push_back(root->data);

    if(!root->left && !root->right){
        return ans;
    }

    //left boundary traversal
    leftBoundary(root->left,ans);

    //leaf nodes enters
    leafNodes(root,ans);

    //right boundary traversal
    rightBoundary(root->right,ans);

    return ans;
}

int main(){
    cout<<"Enter the root node of the tree !! -> ";
    Node* root = buildTree();

    vector<int> res = method1(root);

    for(int &x:res){
        cout<<x<<" ";
    }
    cout<<endl;

    return 0;
}