//leetcode 113 Path Sum II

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

void fill(Node* root,int target,int sum,vector<int> temp,vector<vector<int>>& ans){
    if(root==NULL){
        return;
    }

    sum += root->data;
    temp.push_back(root->data);

    //leaf node condition
    if(root->left==NULL && root->right==NULL){
        if(target==sum){
            ans.push_back(temp);
        }

        return;
    }

    fill(root->left,target,sum,temp,ans);
    fill(root->right,target,sum,temp,ans);
}
vector<vector<int>> pathSum2(Node* root,int target){
    vector<vector<int>> ans;
    if(root==NULL){
        return ans;
    }

    vector<int> temp;
    fill(root,target,0,temp,ans);
    return ans;
}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    vector<vector<int>> ans = pathSum2(root,22);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}