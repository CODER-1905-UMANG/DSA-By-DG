//diameter of binary tree !!

#include<iostream>
#include<vector>
#include<algorithm>
#include<limits.h>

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

    Node* newNode = new Node(n);

    cout<<"Enter the left child of "<<n<<" -> ";
    newNode->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> ";
    newNode->right = buildTree();

    return newNode;
}

void inorder(Node* root){
    if(root==NULL){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int height(Node* root){
    if(root==NULL){
        return 0;
    }

    return max(height(root->left),height(root->right))+1;
}

/*first method of calculating diameter of binary tree*/
/* time complexity -> O(n^2)*/
int method1(Node* root){
    if(root==NULL){
        return 0;
    }

    int leftDiam = method1(root->left); //left child ka diameter
    int rightDiam = method1(root->right); //right child ka diameter
    int currDiam = height(root->left) + height(root->right); //current node ka dia

    return max(currDiam,max(leftDiam,rightDiam));
}

int height2(Node* root,int& res){
    if(root==NULL){
        return 0;
    }

    int leftHeight = height2(root->left,res);
    int rightHeight = height2(root->right,res);

    res = max(res,leftHeight+rightHeight);

    return max(leftHeight,rightHeight) + 1;
}
/*second method of calculating diameter of binary tree*/
int method2(Node* root){
    if(root==NULL){
        return 0;
    }

    int res = INT_MIN;

    height2(root,res);

    return res;
}

int main(){
    cout<<"Enter the root node of a tree -> ";
    Node* root = buildTree();

    inorder(root);
    cout<<endl;

    cout<<height(root)<<endl;

    cout<<method1(root)<<endl;
    cout<<method2(root)<<endl;

    return 0;
}