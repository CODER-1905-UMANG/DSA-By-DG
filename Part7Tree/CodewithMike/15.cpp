

#include<iostream>
#include<vector>
using namespace std;

typedef unsigned long long ll;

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

ll product = 0;
ll totalSum ;

ll getSum(Node* root){
    if(root==NULL){
        return 0;
    }

    return root->data + getSum(root->left) + getSum(root->right);
}

int solve(Node* root){
    if(root==NULL){
        return 0;
    }

    int left = solve(root->left);
    int right = solve(root->right);

    ll subTreeSum = left + right + root->data;
    ll remSubTreeSum = totalSum - subTreeSum;

    product = max(product,subTreeSum*remSubTreeSum);

    return subTreeSum;
}

int maxProduct(Node* root){
    if(root==NULL){
        return 0;
    }

    totalSum = getSum(root);

    solve(root);

    return product;

}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<maxProduct(root)<<endl;
    return 0;
}