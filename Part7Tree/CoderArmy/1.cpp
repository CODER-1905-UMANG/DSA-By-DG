//Flatten Binary Tree to Linked List -> leetcode 114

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
    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    //right
    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();
}

//recursive method -> T.C = O(n^2)
void method1(Node* root){
    if(root==NULL){
        return;
    }

    method1(root->left);
    method1(root->right);

    Node* leftSub = root->left;
    Node* rightSub = root->right;

    root->right = leftSub;
    root->left = NULL;

    Node* temp = root;
    while(temp->right!=NULL){
        temp = temp->right;
    }

    temp->right = rightSub;

}

//recursive method -> T.C = O(n) & S.C = O(h)
void method2(Node* root,Node*& nextRight){
    if(root == NULL) return;

    method2(root->right,nextRight);
    method2(root->left,nextRight);

    root->left = NULL;
    root->right = nextRight;

    nextRight = root;
}

//morris traversal method
void method3(Node* root){

    while(root!=NULL){
        
        //if left does not exists
        if(root->left == NULL){
            root = root->right;
        }

        //if left exists
        else{
            Node* curr = root->left;
            while(curr->right != NULL){
                curr = curr->right;
            }

            curr->right = root->right;
            root->right = root->left;
            root->left = NULL;
            root = root->right;
        }
    }
}


int main(){
    cout<<"Enter the root node : -> "<<" ";
    Node* root = buildTree();
    
    /*method 1 checking*/
    // method1(root);
    // while(root!=NULL){
    //     cout<<root->data<<" ";
    //     root = root->right;
    // }

    /*method 2 checking*/
    // Node* nextRight = NULL;
    // method2(root,nextRight);
    // while(root!=NULL){
    //     cout<<root->data<<" ";
    //     root = root->right;
    // }


    /*method 3 checking*/
    method3(root);
    while(root!=NULL){
        cout<<root->data<<" ";
        root = root->right;
    }

    return 0;
}