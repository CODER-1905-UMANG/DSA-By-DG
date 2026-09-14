//LCA Of binary tree #leetcode 236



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

Node* method1(Node* root,Node* n1,Node* n2){
    if(root==NULL){
        return NULL;
    }

    if(root==n1 || root==n2){
        return root;
    }

    Node* left = method1(root->left,n1,n2);
    Node* right = method1(root->right,n1,n2);

    if(left!=NULL && right!=NULL){
        return root;
    }

    if(left==NULL){
        return right;
    }

    if(right==NULL){
        return left;
    }
}

Node* find(Node* root,int tar){
    if(root==NULL){
        return NULL;
    }

    if(root->data==tar){
        return root;
    }

    Node* left = find(root->left,tar);
    if(left!=NULL) return left;
    return find(root->right,tar);
}

//method 2 

int solve(Node* root,int n1,int n2,Node*& ans){
    if(root==NULL){
        return 0;
    }

    int left = solve(root->left,n1,n2,ans);
    int right = solve(root->right,n1,n2,ans);
    int self = 0;
    if(root->data==n1 || root->data==n2){
        self = 1;
    }

    int total = left + right + self;
    if(total==2 && ans==NULL){
        ans = root;
    }

    return total;
}
int method2(Node* root,int n1,int n2){
    Node* ans = NULL;
    solve(root,n1,n2,ans);
    return ans->data;
}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    int p = 5;
    int q = 1;

    Node* n1 = find(root,p);
    Node* n2 = find(root,q);
    cout<<n1->data<<" "<<n2->data<<endl;

    Node* ans = method1(root,n1,n2);
    cout<<ans->data<<" ";

    cout<<endl;

    cout<<method2(root,p,q)<<endl;
    return 0;
}
