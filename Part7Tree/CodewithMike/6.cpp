//leetcode 366 find leaves of Binary Tree

#include<iostream>
#include<vector>
#include<map>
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


int height(Node* root,map<int,vector<int>>& mpp){
    if(root==NULL){
        return 0;
    }

    int left = height(root->left,mpp);
    int right = height(root->right,mpp);

    int h = 1 + max(left,right);

    mpp[h].push_back(root->data);

    return h;
}
vector<vector<int>> findLeaves(Node* root){
    vector<vector<int>> ans;
    if(root==NULL){
        return ans;
    }

    map<int,vector<int>> mpp;
    
    height(root,mpp);

    for(auto &p : mpp){
        ans.push_back(p.second);
    }

    return ans;

}
int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    vector<vector<int>> ans= findLeaves(root);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }

        cout<<endl;
    }
    
    return 0;
}