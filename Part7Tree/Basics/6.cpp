//check for two given nodes are siblings ur not !!

#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    Node* left;
    Node* right;
    int val;

    Node(int data){
        val = data;
        left = right = NULL;
    }

};

Node* tree(){
    int n;
    cin>>n;

    if(n==-1){
        return NULL;
    }

    Node* newNode = new Node(n);

    cout<<"Enter the left child of node "<<n<<" -> ";
    newNode->left = tree();

    cout<<"Enter the right child of node "<<n<<" -> ";
    newNode->right = tree();

    return newNode;
}

void printpreorder(Node* root){
    if(root == NULL){
        return;
    }

    cout<<root->val<<" ";

    printpreorder(root->left);
    printpreorder(root->right);
}

bool isSiblings(Node* root,int x,int y){
    if(root==NULL){
        return false;
    }

    if(root->left && root->right){
        if((root->left->val == x && root->right->val == y) || (root->left->val==y && root->right->val==x)){
            return true;
        }
    }

    return isSiblings(root->left,x,y) || isSiblings(root->right,x,y);
}



int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = tree();

    printpreorder(root);

    cout<<endl;

    cout<<isSiblings(root,4,5);
    return 0;
}