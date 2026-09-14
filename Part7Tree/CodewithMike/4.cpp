//check completness of binary tree #leetcode 958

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


//method 1 using BFS
bool method1(Node* root){
    bool past = false;
    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        Node* curr = q.front();
        q.pop();

        if(curr==NULL){
            past = true;
        }

        else{
            if(past==true){
                return false;
            }

            q.push(curr->left);
            q.push(curr->right);
        }
    }

    return true;
}


//method 2 using dfs

int countNodes(Node* root){
    if(root==NULL){
        return 0;
    }

    return 1 + countNodes(root->left) + countNodes(root->right);
}

bool dfs(Node* root,int totalNodes,int idx){
    if(root==NULL){
        return true;
    }

    if(idx > totalNodes){
        return false;
    }

    return dfs(root->left,totalNodes,2*idx) && dfs(root->right,totalNodes,2*idx+1);
}
bool method2(Node* root){
    if(root==NULL){
        return true;
    }

    int totalNodes = countNodes(root);

    return dfs(root,totalNodes,1);

}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<method1(root)<<endl;
    cout<<method2(root)<<endl;
    return 0;
}