//leetcode 652 -> Find Duplicate Subtrees



#include<iostream>
#include<unordered_map>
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

string getSubTreeString(Node* root,unordered_map<string,int>& mpp,vector<Node*>& res){
    if(root==NULL){
        return "N";
    }

    string s = to_string(root->data) + "," + getSubTreeString(root->left,mpp,res) + "," + getSubTreeString(root->right,mpp,res);

    if(mpp[s]==1){
        res.push_back(root);
    }

    mpp[s]++;

    return s;
}


vector<Node*> findDuplicates(Node* root){
    vector<Node*> res;

    if(root==NULL){
        return res;
    }

    unordered_map<string,int> mpp;
    getSubTreeString(root,mpp,res);

    return res;

}


void preorder(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();
    
    vector<Node*> ans = findDuplicates(root);

    for(auto &x:ans){
        Node* temp = x;
        preorder(temp);
        cout<<endl;
    }
    return 0;
}