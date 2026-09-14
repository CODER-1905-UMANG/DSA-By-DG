//gfg  -> maximum path sum betwween two speacial nodes
//special node is leaf node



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

int solve(Node* root,int& maxSum){
    if(root==NULL){
        return 0;
    }

    //leaf node
    if(root->left==NULL && root->right==NULL){
        return root->data;
    }

    //only right child
    if(root->left==NULL){
        return root->data + solve(root->right,maxSum);
    }

    //only left child
    if(root->right==NULL){
        return root->data + solve(root->left,maxSum);
    }

    int left = solve(root->left,maxSum);
    int right = solve(root->right,maxSum);

    maxSum = max(maxSum,root->data + left + right);

    return max(left,right) + root->data;
}

int maxPathSum(Node* root){
    if(root==NULL){
        return 0;
    }

    int maxSum = INT_MIN;
    int ans = solve(root,maxSum);

    if(root->left==NULL || root->right==NULL){
        maxSum = max(maxSum,ans);
    }
    return maxSum;
}

int main(){

    cout<<"Enter the root node of tree -> ";

    Node* root = buildTree();

    cout<<maxPathSum(root)<<endl;
    return 0;
}