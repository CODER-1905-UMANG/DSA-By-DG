// check that two given nodes are cousins ??

//cousins ka mtlb -> same depth pe toh honge hein pr parent different hona chaiye !!

//#leetcode 993

#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* left;
    Node* right;

    Node(int data){
        left = right = NULL;
        val = data;
    }
};

Node* tree(){
    int n;
    cin>>n;

    if(n==-1){
        return NULL;
    }

    Node* newNode = new Node(n);
    
    cout<<"Enter the left child of "<<n<<" -> ";
    newNode->left = tree();

    cout<<"Enter the right child of "<<n<<" -> ";
    newNode->right = tree();

    return newNode;
}

void preorderTraversal(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->val<<" ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

bool isSiblings(Node* root,int x,int y){
    if(root == NULL){
        return false;
    }

    if(root->left && root->right){
        if((root->left->val==x && root->right->val==y) || (root->left->val==y && root->right->val==x)){
            return true;
        }
    }

    return isSiblings(root->left,x,y) || isSiblings(root->right,x,y);
}

int depth(Node* root,int tar,int d){
    if(root==NULL){
        return -1;
    }

    if(root->val == tar){
        return d;
    }

    int left = depth(root->left,tar,d+1);
    if(left != -1){
        return left;
    }

    return depth(root->right,tar,d+1);
}

bool isCousins(Node* root,int x,int y){
    if(root==NULL){  //base case 1
        return false;
    }

    if(x==y){           //base case 2
        return false;
    }

    int d1 = depth(root,x,0);
    int d2 = depth(root,y,0);

    if(d1==-1 || d2==-1){ //base case 3
        return false;
    }

    if(d1==d2 && !isSiblings(root,x,y)){
        return true;
    }

    return false;
}
int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = tree();

    cout<<isCousins(root,4,5);
    return 0;
}