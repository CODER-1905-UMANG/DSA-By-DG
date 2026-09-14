//implementation of Binary Tree !!

#include<iostream>
#include<vector>
#include<queue>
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

//MANUAL CREATION -> Method 1
Node* method1(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    return root;

}

void inOrder(Node* root){
    if(root == NULL) return;

    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}


//build tree from input method !! -> recursive method 
Node* method2(){
    int val;
    cin>>val;

    if(val==-1) return NULL;

    Node* root = new Node(val);
    root->left = method2();
    root->right = method2();

    return root;
}

//Build from Level Order (Queue Based)
Node* method3(){
    int val;
    cout<<"enter the root element :-> ";
    cin>>val;

    if(val==-1) return NULL;

    queue<Node*> q;
    Node* root = new Node(val);
    q.push(root);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        int leftVal;
        cout<<"Enter the left child of "<<temp->data<<" ->";
        cin>>leftVal;

        if(leftVal!=-1){
            temp->left = new Node(leftVal);
            q.push(temp->left);
        }

        int rightVal;
        cout<<"Enter the right child of "<<temp->data<<" ->";
        cin>>rightVal;

        if(rightVal!=-1){
            temp->right = new Node(rightVal);
            q.push(temp->right);
        }
    }

    return root;
}


//calculating height of binary tree !!
int height(Node* root){
    if(root == NULL) return 0;

    return 1 + max(height(root->left),height(root->right));
}


//count no of nodes in Tree !!
int countNodes(Node* root){
    if(root == NULL) return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}


//calculating sum of Nodes !!
int sum(Node* root){
    if(root == NULL) return 0;

    return root->data + sum(root->left) + sum(root->right);
}


//calculating the diameter of tree !!
int diameter(Node* root,int& res){
    if(root==NULL) return 0;

    int left = diameter(root->left,res);
    int right = diameter(root->right,res);

    res = max(res,left+right);

    return max(left,right) + 1;

}



int main(){
    Node*root = method1();
    inOrder(root);

    cout<<endl;

    // Node* root2 = method2();
    // inOrder(root2);

    cout<<endl;

    // Node* root3 = method3();
    // inOrder(root3);
    // cout<<endl;

    cout<<height(root)<<endl;
    cout<<countNodes(root)<<endl;
    cout<<sum(root)<<endl;

    //printing diameter     
    int dia = 0;
    diameter(root,dia);
    cout<<dia<<endl;

    return 0;
}