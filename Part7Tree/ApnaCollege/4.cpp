//same tree !! #leetcode 100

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


bool isSameTree(Node* p,Node* q){
    if(p==NULL || q==NULL) return p==q;

    bool isleftSame = isSameTree(p->left,q->left);
    bool isrightSame = isSameTree(p->right,q->right);

    return isleftSame && isrightSame && p->data == q->data;
}
int main(){

    /*tree 1*/
    Node* root1 = new Node(1);
    root1->left = new Node(2);
    root1->right = new Node(3);

    /*tree 2*/
    Node* root2 = new Node(1);
    root2->left = new Node(2);
    root2->right = new Node(3);

    cout<<isSameTree(root1,root2)<<endl;
    

    /*tree 3 & tree 4*/
    Node* root3 = new Node(1);
    root3->left = new Node(2);
    root3->right = NULL;

    Node* root4 = new Node(1);
    root4->left = NULL;
    root4->right = new Node(2);

    cout<<isSameTree(root3,root4);
    return 0;
}