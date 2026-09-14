//leetcode 1161 Maximum level Sum of a Binary Tree



#include<iostream>
#include<vector>
#include<limits.h>
#include<queue>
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

//method 1 -> using BFS

int method1(Node* root){
    if(root==NULL){
        return 0;
    }

    queue<Node*> q;
    q.push(root);

    int max_sum = INT_MIN;
    int curr_level = 1;
    int maximal_level = 0;

    while(!q.empty()){
        int size = q.size();
        int curr_sum = 0;

        while(size--){
            Node* curr = q.front();
            q.pop();

            curr_sum += curr->data;

            if(curr->left){
                q.push(curr->left);
            }

            if(curr->right){
                q.push(curr->right);
            }
        }

        if(max_sum < curr_sum){
            maximal_level = curr_level;
            max_sum = curr_sum;
        }

        curr_level++;
        
    }

    return maximal_level;

}


//method 2 -> using dfs
void solve(Node* root,map<int,int>& mpp,int level){
    if(root==NULL){
        return;
    }

    mpp[level] += root->data;

    //left
    solve(root->left,mpp,level+1);
    //right
    solve(root->right,mpp,level+1);
}
int method2(Node* root){
    if(root==NULL){
        return 0;
    }

    map<int,int> mpp;
    solve(root,mpp,1);

    int maximal_level = 0;
    int max_sum = INT_MIN;

    for(auto &x:mpp){
        if(max_sum < x.second){
            max_sum = x.second;
            maximal_level = x.first;
        }
    }

    return maximal_level;
}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<method1(root)<<endl;
    cout<<method2(root)<<endl;

    return 0;
}