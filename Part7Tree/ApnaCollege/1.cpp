//Build Tree preorder code

//preOrder means => root left right
//inorder means => left root right
//postOrder means => left right root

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


//T.C = O(n) !!
//S.C = O(h) -> height of binary tree , in worst case it is O(n) !!

/*create a binary tree from given nodes(preorder+NULL)*/
Node* BuildTree(int& idx,vector<int>& nodes){

    idx++;

    if(nodes[idx]==-1) return NULL;

    Node* root = new Node(nodes[idx]);
    root->left = BuildTree(idx,nodes);
    root->right = BuildTree(idx,nodes);

    return root;

}


/*create a binary tree from input*/
Node* method2(){
    int n;
    cin>>n;

    if(n==-1) return NULL;

    Node* temp = new Node(n);

    cout<<"Enter the left child of "<<temp->data<<" -> "<<endl;
    temp->left = method2();

    cout<<"Enter the right child of "<<temp->data<<" -> "<<endl;
    temp->right = method2();

    return temp;
}

void preOrderTraversal(Node* root){
    if(root==NULL){
        cout<<"-1"<<" ";
        return;
    }

    cout<<root->data<<" ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}


int main(){
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};   //given preOrder 
    int idx = -1;  
    Node* root = BuildTree(idx,nodes);

    preOrderTraversal(root);

    cout<<endl;


    /*method 2 checking*/ 
    cout<<"Enter the root Node -> "<<endl;
    Node* root1 = method2();
    preOrderTraversal(root1);
    return 0;
}