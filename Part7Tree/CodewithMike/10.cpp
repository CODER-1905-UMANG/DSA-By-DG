//leetcode 623 ->  add One row to tree 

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

void solve(Node* root,int val,int depth,int currDepth){
    if(root==NULL){
        return;
    }

    if(currDepth == depth-1){
        Node* leftTemp = root->left;
        Node* rightTemp = root->right;

        root->left = new Node(val);
        root->right = new Node(val);

        root->left->left = leftTemp;
        root->right->right = rightTemp;

        return;
    }

    solve(root->left,val,depth,currDepth+1);
    solve(root->right,val,depth,currDepth+1);
}
Node* addOneRow(Node* root,int val,int depth){
    //edge case
    if(depth==1){
        Node* newNode = new Node(val);
        newNode->left = root;

        return newNode;
    }

    solve(root,val,depth,1);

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

    preorder(root);
    cout<<endl;

    Node* ans = addOneRow(root,1,2);
    preorder(ans);



    return 0;
}