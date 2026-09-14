//amount of time for binary tree to be infected #leetcode 2385

#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>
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

void makeGraph(Node* root,int parent,unordered_map<int,vector<int>>& adj){
    if(root==NULL){
        return;
    }

    if(parent != -1){
        adj[root->data].push_back(parent);
    }

    if(root->left){
        adj[root->data].push_back(root->left->data);
    }

    if(root->right){
        adj[root->data].push_back(root->right->data);
    }

    makeGraph(root->left,root->data,adj);
    makeGraph(root->right,root->data,adj);

}
void solve(Node* root,int start,int& minutes){
    if(root==NULL){
        return;
    }

    unordered_map<int,vector<int>> adj;
    makeGraph(root,-1,adj);

    queue<int> q;
    q.push(start);
    unordered_set<int> visited;
    visited.insert(start);

    while(!q.empty()){
        int size = q.size();
        
        while(size--){
            int curr = q.front();
            q.pop();

            for(int &x:adj[curr]){
                if(visited.count(x)){
                    continue;
                }

                q.push(x);
                visited.insert(x);
            }

        }

        minutes++;
    }
    
    minutes--;
}
int method1(Node* root,int start){
    int minutes = 0;
    solve(root,start,minutes);
    return minutes;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();
    int start;
    cin>>start;
    cout<<method1(root,start)<<endl;
    return 0;
}