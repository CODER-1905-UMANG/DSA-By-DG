//leetcode 1372 -> longest zigzag path in a binary tree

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

void solve(Node* root,int &maxPath,int steps,bool goLeft){
    if(root==NULL){
        return;
    }

    maxPath = max(maxPath,steps);

    if(goLeft){
        solve(root->left,maxPath,steps+1,false);
        solve(root->right,maxPath,1,true);
    }

    else{
        solve(root->right,maxPath,steps+1,true);
        solve(root->left,maxPath,1,false);
    }
}
int zigZag(Node* root){
    int maxPath = 0;
    solve(root,maxPath,0,true);
    solve(root,maxPath,0,false);
    return maxPath;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<zigZag(root)<<endl;
    return 0;
}