//Node & Ancestor Max Diff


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

//method 1 -> using top to bottom maximizing a 
int solve1(Node* root,int maxAncestor){
    if(root==NULL){
        return INT_MIN;
    }

    int ans = maxAncestor - root->data;
    maxAncestor = max(maxAncestor,root->data);

    int left = solve1(root->left,maxAncestor);
    int right = solve1(root->right,maxAncestor);

    return max(ans,max(left,right));
}
int method1(Node* root){
    if(root==NULL){
        return 0;
    }

    return max(solve1(root->left,root->data),solve1(root->right,root->data));
}


//method 2 -> bottom to up mimimizing b
int ans = INT_MIN;

int solve2(Node* root){
    if(root==NULL){
        return INT_MAX;
    }

    int left = solve2(root->left);
    int right = solve2(root->right);

    int minDescendant = min(left,right);

    if(minDescendant != INT_MAX){
        ans = max(ans,root->data - minDescendant);
    }

    return min(root->data,minDescendant);
}
int method2(Node* root){
    if(root==NULL){
        return 0;
    }

    solve2(root);
    return ans;
}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<method1(root)<<endl;
    cout<<method2(root)<<endl;
    return 0;
}