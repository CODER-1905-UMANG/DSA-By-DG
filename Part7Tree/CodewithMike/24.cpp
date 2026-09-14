//leetcode 863 All Nodes Distance K in Binary Tree


#include<unordered_map>
#include<unordered_set>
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

void inorder(unordered_map<Node*,Node*>& mpp,Node* root){
    if(root==NULL){
        return;
    }

    if(root->left != NULL){
        mpp[root->left] = root;
        inorder(mpp,root->left);
    }

    if(root->right!=NULL){
        mpp[root->right] = root;
        inorder(mpp,root->right);
    }

}

void solve(Node* target,int k,unordered_map<Node*,Node*>& parent,vector<int>& ans){
    
    queue<Node*> q;
    q.push(target);

    unordered_set<int> visited;
    visited.insert(target->data);

    while(!q.empty()){

        int size = q.size();

        if(k==0){
            break;
        }

        while(size--){
            Node* curr = q.front();
            q.pop();

            if(curr->left && !visited.count(curr->left->data)){
                q.push(curr->left);
                visited.insert(curr->left->data);
            }

            if(curr->right && !visited.count(curr->right->data)){
                q.push(curr->right);
                visited.insert(curr->right->data);
            }

            if(parent[curr] && !visited.count(parent[curr]->data)){
                q.push(parent[curr]);
                visited.insert(parent[curr]->data);
            }
        }

        k--;
    }

    while(!q.empty()){
        Node* curr = q.front();
        q.pop();

        ans.push_back(curr->data);
    }


}
vector<int> distanceK(Node* root,Node* target,int k){
    vector<int> ans;
    if(root==NULL){
        return ans;
    }

    unordered_map<Node*,Node*> parent;
    inorder(parent,root);

    solve(target,k,parent,ans);

    return ans;

}

Node* find(Node* root,int tar){
    if(root==NULL){
        return NULL;
    }

    if(root->data == tar){
        return root;
    }

    Node* left = find(root->left,tar);
    if(left) return left;
    return find(root->right,tar);
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    Node* target = find(root,5);
    int k = 2;

    vector<int> ans = distanceK(root,target,k);
    for(int &x:ans){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}