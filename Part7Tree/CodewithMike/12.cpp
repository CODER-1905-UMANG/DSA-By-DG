//leetcode 872 leaf-similar trees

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

void solve(Node* root,vector<int>& temp){
    if(root==NULL){
        return;
    }

    //found leaf
    if(root->left==NULL && root->right==NULL){
        temp.push_back(root->data);
        return;
    }

    solve(root->left,temp);
    solve(root->right,temp);
}
vector<int> findleaves(Node* root){
    vector<int> temp;
    if(root==NULL){
        return temp;
    }

    solve(root,temp);

    return temp;
}
bool check(Node* root1,Node* root2){
    vector<int> temp1 = findleaves(root1);
    vector<int> temp2 = findleaves(root2);

    return temp1==temp2;
}

int main(){

    cout<<"Enter the root node of tree 1 -> ";
    Node* root1 = buildTree();

    cout<<"Enter the root node of tree 2 -> ";
    Node* root2 = buildTree();

    cout<<check(root1,root2)<<endl;

    return 0;
}