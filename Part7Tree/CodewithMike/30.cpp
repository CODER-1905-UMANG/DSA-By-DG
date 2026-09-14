//Count Nodes at Distance K from Leaf

#include<iostream>
#include<vector>
#include<unordered_set>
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

//method 1 
void solve(Node* root,vector<vector<Node*>>& paths,vector<Node*>& temp,int k){
    if(root==NULL){
        return;
    }

    temp.push_back(root);

    if(root->left==NULL && root->right==NULL){
        paths.push_back(temp);
    }

    solve(root->left,paths,temp,k);
    solve(root->right,paths,temp,k);

    temp.pop_back();
}
int method1(Node* root,int k){
    vector<vector<Node*>> paths;
    vector<Node*> temp;

    unordered_set<Node*> st;

    solve(root,paths,temp,k);

    for(vector<Node*> &path:paths){
        int n = path.size();

        if(n>k){
            st.insert(path[n-k-1]);
        }
    }

    return st.size();
}

//method 2 
void solve2(Node* root,int idx,vector<Node*>& temp,unordered_set<Node*>& st,int k){
    if(root==NULL){
        return;
    }

    temp.push_back(root);

    if(root->left==NULL && root->right==NULL){
        if(idx-k>=0){
            st.insert(temp[idx-k]);
        }
    }

    solve2(root->left,idx+1,temp,st,k);
    solve2(root->right,idx+1,temp,st,k);

    temp.pop_back();
}
int method2(Node* root,int k){
    vector<Node*> temp;
    unordered_set<Node*> st;
    solve2(root,0,temp,st,k);
    return st.size();
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    int k;
    cout<<"Enter the distance from Leaf ->"<<" ";
    cin>>k;
    int ans = method1(root,k);
    cout<<ans<<endl;

    //method 2
    int ans2 = method2(root,k);
    cout<<ans<<endl;
    return 0;
}