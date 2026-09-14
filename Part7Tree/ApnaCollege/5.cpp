//subtree of another tree !! -> leetcode 572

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

Node* buildTree(vector<int>& nodes,int& idx){

    if(idx>=nodes.size()) return NULL;  //safety !!

    idx++;
    if(nodes[idx]==-1) return NULL;

    Node* root = new Node(nodes[idx]);
    root->left = buildTree(nodes,idx);
    root->right = buildTree(nodes,idx);
    return root;

}


bool isIdentical(Node* p,Node* q){
    if(p==NULL || q==NULL){
        return p==q;
    }

    return p->data==q->data && isIdentical(p->left,q->left) && isIdentical(p->right,q->right);
}
bool method1(Node* root,Node* subRoot){

    if(root==NULL || subRoot==NULL){
        return root==subRoot;
    }

    if(root->data==subRoot->data && isIdentical(root,subRoot)){
        return true;
    }

    return method1(root->left,subRoot) || method1(root->right,subRoot);
}
int main(){
    vector<int> node1 = {3,4,1,-1,-1,2,-1,-1,5,-1,-1};
    vector<int> node2 = {4,1,-1,-1,2,-1,-1};

    int idx1 = -1 , idx2 = -1;
    Node* root1 = buildTree(node1,idx1);
    Node* root2 = buildTree(node2,idx2);

    cout<<method1(root1,root2);

    return 0;
}