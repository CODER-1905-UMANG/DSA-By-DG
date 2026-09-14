//count complete tree nodes #leetcode 222



#include<iostream>
#include<vector>
#include<math.h>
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

//basic method -> T.C = O(n)
int basicCount(Node* root){
    if(root==NULL){
        return 0;
    }

    return 1 + basicCount(root->left) + basicCount(root->right);
}

//master method -> T.C less than O(n)

int getLeftHeight(Node* root){
    int lh = 0;
    while(root){
        lh++;
        root = root->left;
    }

    return lh;
}

int getRightHeight(Node* root){
    int rh = 0;
    while(root){
        rh++;
        root = root->right;
    }

    return rh;
}
int countNodes(Node* root){
    if(root==NULL){
        return 0;
    }

    int lh = getLeftHeight(root);
    int rh = getRightHeight(root);

    //perfect binary tree condition
    if(lh==rh){
        return (pow(2,lh) - 1);
    }

    return 1 + countNodes(root->left) + countNodes(root->right);
}


int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<basicCount(root);
    cout<<endl;

    cout<<countNodes(root);
    cout<<endl;
    return 0;
}