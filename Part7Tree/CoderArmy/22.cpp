//max path sum between two special nodes !!

#include<iostream>
#include<vector>
#include<climits>

using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        left = right = NULL;
        data = val;
    }
};

Node* buildTree(){
    int n;
    cin>>n;

    if(n==-1){
        return NULL;
    }

    Node* root = new Node(n);

    //left child
    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    //right child
    cout<<"Enter the right child of "<<n<<"-> ";
    root->right = buildTree();

    return root;
}

int solve(Node* curr,int& sum){

    //base case
    if(curr==NULL){
        return 0;
    }

    //leaf node
    if(!curr->left && !curr->right){
        return curr->data;
    }

    int leftSum = solve(curr->left,sum);
    int rightSum = solve(curr->right,sum);

    if(curr->left && curr->right){
        sum = max(sum,curr->data + leftSum + rightSum);
        return curr->data + max(leftSum,rightSum);
    }

    //only left exists
    if(curr->left){
        return curr->data + leftSum;
    }

    //only right exists
    if(curr->right){
        return curr->data + rightSum;
    }

    return 0;
}

int maxPathSum(Node* root){
    int sum = INT_MIN;
    int val = solve(root,sum);

    if(root->left && root->right){
        return sum;
    }

    return max(sum,val);

}

int main(){

    cout<<"Enter the root node of a tree !! -> ";
    Node* root = buildTree();
    cout<<maxPathSum(root);
    return 0;
}