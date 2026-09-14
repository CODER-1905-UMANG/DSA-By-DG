//Traversal -> using recursion

#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    public:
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

    //left
    cout<<"Enter the left child of "<<n<<" : ";
    root->left = buildTree();

    //right
    cout<<"Enter the right child of "<<n<<" : ";
    root->right = buildTree();
    
    return root;

}

//preorder traversal
void preOrder(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}

//inorder traversal
void inOrder(Node* root){
    if(root == NULL){
        return;
    }

    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}

//postorder traversal
void postOrder(Node* root){
    if(root==NULL){
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";
}

int main(){
    cout<<"Enter the root node : "<<" ";
    Node* root = buildTree();

    //printing
    preOrder(root);

    cout<<endl;

    inOrder(root);

    cout<<endl;

    postOrder(root);
    return 0;
}