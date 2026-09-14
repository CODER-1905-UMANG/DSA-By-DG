//duplicate subtree check -> gfg

#include<iostream>
#include<vector>
#include<unordered_map>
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

pair<string,bool> solve(Node* root,unordered_map<string,int>& mpp){
    if(root==NULL){
        return {"N",false};
    }

    auto x = solve(root->left,mpp);
    auto y = solve(root->right,mpp);

    string s = root->data + "," + x.first + "," + y.first;

    if(x.second || y.second){
        return {s,true};
    }

    if(root->left!=NULL || root->right!=NULL){
        mpp[s]++;

        if(mpp[s] >= 2){
            return {s,true};
        }
    }

    return {s,false};

}
bool duplicateSubTreeCheck(Node* root){
    unordered_map<string,int> st;
    return solve(root,st).second;
}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<duplicateSubTreeCheck(root)<<endl;
    return 0;
}