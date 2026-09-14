//path sum -> leetcode 112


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

bool solve(Node* root,int targetedSum,int sum){
    if(root==NULL){
        return false;
    }

    //leaf node condition
    if(root->left==NULL && root->right==NULL){
        sum += root->data;
        if(sum==targetedSum){
            return true;
        }

        return false;
    }

    sum += root->data;

    bool left = solve(root->left,targetedSum,sum);
    if(left) return left;

    return solve(root->right,targetedSum,sum);
}
bool hasPathSum(Node* root,int targetedSum){
    return solve(root,targetedSum,0);
}

int main(){
    cout<<"Enter the root node of tree => ";
    Node* root = buildTree();
    
    int targetedSum = 5;
    cout<<hasPathSum(root,targetedSum)<<endl;
    return 0;
}