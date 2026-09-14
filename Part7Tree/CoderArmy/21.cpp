//the burning Tree !!

#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>
#include<queue>
using namespace std;

class Node{
    public:
    int val;
    Node* left;
    Node* right;

    Node(int data){
        val = data;
        left = right = NULL;
    }
};

//building binary tree
Node* buildTree(){
    int n;
    cin>>n;
    if(n==-1){
        return NULL;
    }

    Node* root = new Node(n);

    //left child
    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    //right child
    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();

    return root;
}



/*method 1 -> using map + bfs traversal*/
void makeGrp(unordered_map<int,vector<int>>& adj,int parent,Node* curr){

    //base case
    if(curr==NULL){
        return;
    }

    if(parent!=-1){
        adj[curr->val].push_back(parent);
    }

    if(curr->left){
        adj[curr->val].push_back(curr->left->val);
    }

    if(curr->right){
        adj[curr->val].push_back(curr->right->val);
    }

    //now move to left then right
    makeGrp(adj,curr->val,curr->left);
    makeGrp(adj,curr->val,curr->right);

}
int method1(Node* root1,int start){

    unordered_map<int,vector<int>> adj;  
    makeGrp(adj,-1,root1);

    queue<int> q;
    unordered_set<int> visited;
    q.push(start);
    visited.insert(start);

    int minutes = 0;

    while(!q.empty()){
        int size = q.size();

        while(size--){
            int curr = q.front();
            q.pop();

            for(int &ngbr:adj[curr]){
                if(!visited.count(ngbr)){
                    q.push(ngbr);
                    visited.insert(ngbr);
                }
            }
        }

        minutes++;
    }

    return minutes-1;

}



/*method 2 -> using dfs traversal*/
int solve(Node* curr,int start,int& minutes){

    //base case 
    if(curr==NULL){
        return 0;
    }

    int left = solve(curr->left,start,minutes);
    int right = solve(curr->right,start,minutes);

    //if curr nodes is the start node of infection
    if(curr->val==start){
        minutes = max(left,right);
        return -1;
    }

    else if(left>=0 && right>=0){
        return max(left,right)+1;
    }

    else{
        int d = abs(left) + abs(right);
        minutes = max(minutes,d);

        return min(left,right) - 1;
    }

    return 0;
}
int method2(Node* root,int start){
    int minutes = 0;
    solve(root,start,minutes);
    return minutes;
}

int main(){

    cout<<"Enter the root node of a tree 1 -> ";
    Node* root1 = buildTree();
    int start = 3;
    cout<<method1(root1,start)<<endl;


    /*checking method 2*/
    cout<<method2(root1,start);
    return 0;
}