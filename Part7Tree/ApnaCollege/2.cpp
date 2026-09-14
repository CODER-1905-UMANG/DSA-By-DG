//height of a tree !!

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

    if(n==-1) return NULL;

    Node* root = new Node(n);

    //left
    cout<<"Enter the left child of "<<n<<" => ";
    root->left = buildTree();

    //right;
    cout<<"Enter the right child of "<<n<<" => ";
    root->right = buildTree();

    return root;
}

int height(Node* root){
    if(root==NULL) return 0;

    int leftHt = height(root->left);
    int rightHt = height(root->right);

    return max(leftHt,rightHt) + 1;
}

int countNodes(Node* root){
    if(root==NULL) return 0;

    int leftCnt = countNodes(root->left);
    int rightCnt = countNodes(root->right);

    return leftCnt + rightCnt + 1;
} 

int sumofNodes(Node* root){
    if(root==NULL) return 0;

    int leftSum = sumofNodes(root->left);
    int rightSum = sumofNodes(root->right);

    return leftSum + root->data + rightSum;
}
int main(){
    cout<<"Enter the root node -> "<<" ";
    Node* root = buildTree();

    cout<<height(root)<<endl;
    cout<<countNodes(root)<<endl;
    cout<<sumofNodes(root)<<endl;
    return 0;
}




                        //                     1
                        //         2                        5
                        // 3              4           6          7
