//leetcode -> 1530 Number of Good Leaf Nodes Pairs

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


//using BFS
void makeGraph(Node* root,Node* prev,unordered_map<Node*,vector<Node*>>& adj,unordered_set<Node*>& st){
    if(root==NULL){
        return;
    }

    if(root->left==NULL && root->right==NULL){
        st.insert(root);
    }

    if(prev!=NULL){
        adj[prev].push_back(root);
        adj[root].push_back(prev);
    }

    makeGraph(root->left,root,adj,st);
    makeGraph(root->right,root,adj,st);
}
int method1(Node* root,int distance){
    int count = 0;
    
    unordered_map<Node*,vector<Node*>> adj;
    unordered_set<Node*> st;
    //graph bnao
    makeGraph(root,NULL,adj,st);

    for(auto &leaf:st){

        queue<Node*> q;
        q.push(leaf);
        unordered_set<Node*> visited;
        visited.insert(leaf);

        for(int level=0;level<=distance;level++){
            int size = q.size();

            while(size--){
                Node* curr = q.front();
                q.pop();

                if(curr!=leaf && st.count(curr)){
                    count++;
                }

                for(auto &ngbr:adj[curr]){
                    if(!visited.count(ngbr)){
                        visited.insert(ngbr);
                        q.push(ngbr);
                    }
                }
            }
        } 
        
    }

    return count/2;
}

//method 2 -> using dfs
vector<int> solve(Node* root,int& distance,int& goodleafPairs){
    if(root==NULL){
        return {0};
    }

    if(root->left==NULL && root->right==NULL){
        return {1};
    }

    vector<int> leftD = solve(root->left,distance,goodleafPairs);
    vector<int> rightD = solve(root->right,distance,goodleafPairs);

    for(int &x:leftD){
        for(int &y:rightD){
            if((x!=0 && y!=0) && x+y<=distance){
                goodleafPairs++;
            }
        }
    }

    vector<int> res;
    for(int &l:leftD){
        if(l!=0 && l+1<=distance){
            res.push_back(l+1);
        }
    }

    for(int &r:rightD){
        if(r!=0 && r+1<=distance){
            res.push_back(r+1);
        }
    }

    return res;
}
int method2(Node* root,int distance){
    int goodleafPairs = 0;
    solve(root,distance,goodleafPairs);
    return goodleafPairs;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    int distance;
    cout<<"Enter the distance -> ";
    cin>>distance;

    cout<<method1(root,distance)<<endl;
    cout<<method2(root,distance)<<endl;
    return 0;
}