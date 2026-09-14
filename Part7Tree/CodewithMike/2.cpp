/*constuct tree from preorder & inorder*/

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

int find(vector<int>& temp,int tar,int si,int ei){
    for(int i=si;i<=ei;i++){
        if(temp[i]==tar){
            return i;
        }
    }

    return -1;
}
Node* solve(vector<int>& preorder,vector<int>& inorder,int instart,int inend,int &idx){
    if(instart>inend){
        return NULL;
    }

    Node* root = new Node(preorder[idx]);
    int pos = find(inorder,preorder[idx],instart,inend);

    idx++;
    root->left = solve(preorder,inorder,instart,pos-1,idx);
    root->right = solve(preorder,inorder,pos+1,inend,idx);

    return root;
}

Node* constructtree(vector<int>& preorder,vector<int>& inorder){
    if(preorder.empty()) return NULL;

    int idx = 0;
    return solve(preorder,inorder,0,inorder.size()-1,idx);

}

void pre(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    pre(root->left);
    pre(root->right);
}
int main(){
    vector<int> preorder = {3,9,20,15,7};
    vector<int> inorder = {9,3,15,20,7};

    Node* root = constructtree(preorder,inorder);
    pre(root);

    return 0;
}