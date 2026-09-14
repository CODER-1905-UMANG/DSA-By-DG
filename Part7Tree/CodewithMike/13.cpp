//leetcode 1026 Maximum Difference Between Node And Ancestor


#include<limits.h>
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

//method 1 -> brute force -> T.C = O(n2)

int maxDiff;

void findMaxDiffUtil(Node* root,Node* child){
    if(root==NULL || child==NULL){
        return;
    }

    maxDiff = max(maxDiff,abs(root->data - child->data));

    findMaxDiffUtil(root,child->left);
    findMaxDiffUtil(root,child->right);
}

void findMaxDiff(Node* root){
    if(root==NULL){
        return;
    }

    findMaxDiffUtil(root,root->left);
    findMaxDiffUtil(root,root->right);

    findMaxDiff(root->left);
    findMaxDiff(root->right);
}


//method 2 -> optimal approach
int maxDifference(Node* root,int maxVal,int minVal){
    if(root==NULL){
        return (maxVal-minVal);
    }

    minVal = min(minVal,root->data);
    maxVal = max(maxVal,root->data);

    int l = maxDifference(root->left,maxVal,minVal);
    int r = maxDifference(root->right,maxVal,minVal);

    return max(l,r);
}

int main(){
    maxDiff = -1;

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    findMaxDiff(root);

    cout<<maxDiff<<endl;

    //method 2 checking
    int max_val = INT_MIN;
    int min_val = INT_MAX;

    cout<<maxDifference(root,max_val,min_val)<<endl;
    return 0;
}