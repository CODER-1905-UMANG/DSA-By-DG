//transform sum tree -> look at gfg

//check sum tree ur not -> gfg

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


int solve(Node* root){
    if(root==NULL){
        return 0;
    }

    int leftsum = solve(root->left);
    int rightsum = solve(root->right);

    int original = root->data;

    root->data = leftsum + rightsum;
    return original + leftsum + rightsum;
}
void transform(Node* root){
    solve(root);
}

void preorder(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

pair<bool,int> check(Node* root){
    if(root==NULL){
        return {true,0};
    }

    if(root->left==NULL && root->right==NULL){
        return {true,root->data};
    }

    auto left = check(root->left);
    auto right = check(root->right);

    bool flag = left.first && right.first && root->data == (left.second + right.second);
    int sum = root->data + left.second + right.second;

    return {flag,sum};
}
bool checkSumTree(Node* root){
    auto x = check(root);
    return x.first;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    preorder(root);
    cout<<endl;

    transform(root);
    preorder(root);
    cout<<endl;

    cout<<"Enter the root node of tree 2 -> ";
    Node* root2 = buildTree();

    cout<<checkSumTree(root2);

    return 0;
}