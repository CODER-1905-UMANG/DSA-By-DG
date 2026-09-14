//leetcode 129 -> Sum Root to Leaf Numbers 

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

void solve(Node* root,int &totalSum,int currnum){
    if(root==NULL){
        return;
    }

    currnum = currnum*10 + root->data;

    if(root->left==NULL && root->right==NULL){
        totalSum += currnum;
        return;
    }

    solve(root->left,totalSum,currnum);
    solve(root->right,totalSum,currnum);

}
int getSum(Node* root){
    if(root==NULL){
        return 0;
    }

    int totalSum = 0;
    solve(root,totalSum,0);
    return totalSum;
}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<getSum(root)<<endl;
    
    return 0;
}