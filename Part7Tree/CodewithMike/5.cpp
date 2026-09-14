
//leetcode 1110 Delete Nodes and Return Forest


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

Node* solve(Node* root,unordered_set<int>& st,vector<Node*>& ans){
    if(root==NULL){
        return NULL;
    }

    root->left = solve(root->left,st,ans);
    root->right = solve(root->right,st,ans);

    if(st.find(root->data)!=st.end()){
        if(root->left != NULL){
            ans.push_back(root->left);
        }

        if(root->right != NULL){
            ans.push_back(root->right);
        }

        return NULL;
    }

    return root;
}

vector<Node*> delNodes(Node* root,vector<int>& del){
    unordered_set<int> st;
    for(int &x:del){
        st.insert(x);
    }

    vector<Node*> ans;
    solve(root,st,ans);

    if(st.find(root->data)==st.end()){
        ans.push_back(root);
    }

    return ans;
}

void print(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    print(root->left);
    print(root->right);
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    vector<int> temp = {3,5};
    vector<Node*> ans = delNodes(root,temp);

    for(int i=0;i<ans.size();i++){

        Node* temp = ans[i];

        print(temp);

        cout<<endl;
    }
    return 0;
}