//leetcode 1609 -> Even Odd Tree

#include<limits.h>
#include<queue>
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

bool check(Node* root){
    queue<Node*> q;
    q.push(root);

    bool even_level = true;

    while(!q.empty()){
        int size = q.size();

        int pre;
        if(even_level){
            pre = INT_MIN;
        }else{
            pre = INT_MAX;
        }

        while(size--){
            Node* curr = q.front();
            q.pop();

            if(even_level && (curr->data%2==0 || pre>=curr->data)){
                return false;
            }

            if(!even_level && (curr->data%2!=0 || curr->data>=pre)){
                return false;
            }

            if(curr->left){
                q.push(curr->left);
            }

            if(curr->right){
                q.push(curr->right);
            }

            pre = curr->data;
        }

        even_level = !even_level;
    }

    return true;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<check(root)<<endl;
    return 0;
}