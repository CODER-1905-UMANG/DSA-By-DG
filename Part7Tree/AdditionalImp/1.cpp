/*constuct tree ffrom inorder && levelorder*/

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

Node* tree(vector<int>& inorder,vector<int>& levelorder){
    if(inorder.empty()){
        return NULL;
    }

    Node* root = new Node(levelorder[0]);

    int idx = 0;
    while(idx<inorder.size() && inorder[idx]!=levelorder[0]){
        idx++;
    }

    vector<int> leftorder(inorder.begin(),inorder.begin()+idx);
    vector<int> rightorder(inorder.begin()+idx+1,inorder.end());

    unordered_set<int> st(leftorder.begin(),leftorder.end());

    vector<int> leftlevel;
    vector<int> rightlevel;

    for(int i=1;i<levelorder.size();i++){
        if(st.count(levelorder[i])){
            leftlevel.push_back(levelorder[i]);
        }

        else{
            rightlevel.push_back(levelorder[i]);
        }
    }

    root->left = tree(leftorder,leftlevel);
    root->right = tree(rightorder,rightlevel);

    return root;
    
}

void Inorder(Node* root){
    if(root==NULL){
        return;
    }

    Inorder(root->left);
    cout<<root->data<<" ";
    Inorder(root->right);

}



int main(){

    vector<int> inorder = {4,2,5,1,6,3,7};
    vector<int> levelorder = {1,2,3,4,5,6,7};

    Node* root = tree(inorder,levelorder);

    Inorder(root);

    return 0;
}