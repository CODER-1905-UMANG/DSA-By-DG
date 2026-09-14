//lowest common ancesotor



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

//method 1 mike wala method
Node* method1(Node* root,Node* p,Node* q){
    if(root==NULL){
        return NULL;
    }

    if(root==p || root==q){
        return root;
    }

    Node* left = method1(root->left,p,q);
    Node* right = method1(root->right,p,q);

    if(left==NULL){
        return right;
    }

    if(right==NULL){
        return left;
    }

    return root;

}

Node* findNode(int p,Node* root){
    if(root==NULL){
        return NULL;
    }

    if(root->data==p){
        return root;
    }

    Node* left = findNode(p,root->left);
    if(left!=NULL) return left;
    return findNode(p,root->right);

}


//method 2 -> pratyush bhai wala code
int method2(Node* root,int p,int q,Node*& ans){
    if(root==NULL){
        return 0;
    }

    //left
    int left = method2(root->left,p,q,ans);
    //right
    int right = method2(root->right,p,q,ans);

    //self
    int self = 0;
    if(root->data == p || root->data==q){
        self = 1;
    }

    int total = left + right + self;
    if(total==2 && ans==NULL){
        ans = root;
    }

    return total;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    int p = 5 , q = 4;
    Node* n1 = findNode(p,root);
    Node* n2 = findNode(q,root);
    Node* ans = method1(root,n1,n2);
    cout<<ans->data<<" ";


    //printing method 2 reuslts
    Node* ans1 = NULL;
    method2(root,p,q,ans1);
    cout<<ans1->data<<" ";
    return 0;
}