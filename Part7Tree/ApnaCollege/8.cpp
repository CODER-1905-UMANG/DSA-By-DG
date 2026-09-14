//leetcode 257 Binary Tree Paths !!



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

void solve(Node* root,string s){
    if(root==NULL){
        return;
    }

    if(root->left==NULL && root->right==NULL){
        s += to_string(root->data);
        cout<<s<<endl;
        return;
    }

    s = s + to_string(root->data) + "->";

    solve(root->left,s);
    solve(root->right,s);
}
void printPaths(Node* root){
    if(root==NULL) return;

    solve(root,"");
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();
    printPaths(root);
    return 0;
}