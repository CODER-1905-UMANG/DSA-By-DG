//leetcode 1361 Validate Binary Tree Nodes


#include<unordered_map>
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

bool checkValidation(int n,vector<int>& leftChild,vector<int>& rightChild){
    
    //mapping parent to childs
    unordered_map<int,vector<int>> parent_to_child;
    
    //mapping child to parent
    unordered_map<int,int> child_to_parent;

    //Step 1
    //fiiling both
    for(int i=0;i<n;i++){
        int node = i;
        int leftC = leftChild[i];
        int rightC = rightChild[i];

        if(leftC!=-1){
            parent_to_child[node].push_back(leftC);

            if(child_to_parent.find(leftC)!=child_to_parent.end()){
                return false;
            }

            child_to_parent[leftC] = node;
        }

        if(rightC!=-1){
            parent_to_child[node].push_back(rightC);

            if(child_to_parent.find(rightC)!=child_to_parent.end()){
                return false;
            }

            child_to_parent[rightC] = node;
        }
    }

    //step 2 -> finding root
    int root = -1;
    for(int i=0;i<n;i++){
        if(child_to_parent.find(i)==child_to_parent.end()){
            if(root!=-1) return false;

            root = i;
        }
    }

    if(root==-1) return false;

    //checking is the no of connected node are equal to n 
    //if equal it is binary tree otherwise not a binary tree
    //using bfs -> queue

    queue<int> q;
    q.push(root);
    int cnt = 0;
    vector<int> visited(n,false);
    visited[root] = true;
    cnt++;

    while(!q.empty()){
        int curr = q.front();
        q.pop();

        for(auto &x:parent_to_child[curr]){
            if(visited[x]==true){
                continue;
            }

            visited[x] = true;
            q.push(x);
            cnt++;
        }
    }

    return cnt==n;
}

int main(){
    int n = 4;
    vector<int> leftChild = {1,-1,3,-1};
    vector<int> rightChild = {2,-1,-1,-1};

    cout<<checkValidation(n,leftChild,rightChild)<<endl;
    return 0;
}