//leetcode 2196 -> Create Binary Tree from Descriptions

#include<unordered_map>
#include<unordered_set>
#include<iostream>
#include<vector>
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

Node* createTree(vector<vector<int>>& descriptions){
    unordered_map<int,Node*> mpp;
    unordered_set<int> st;

    for(vector<int>& vec:descriptions){
        int parent = vec[0];
        int child = vec[1];
        int isLeft = vec[2];

        if(mpp.find(parent)==mpp.end()){
            //create node
            Node* par = new Node(parent);
            mpp[parent] = par;
        }

        if(mpp.find(child)==mpp.end()){
            //create node
            Node* chii = new Node(child);
            mpp[child] = chii;
        }

        st.insert(child);

        if(isLeft){
            mpp[parent]->left = mpp[child];
        }

        if(!isLeft){
            mpp[parent]->right = mpp[child];
        }
    }

    //finding root node
    for(vector<int>& vec:descriptions){
        int parent = vec[0];

        if(st.find(parent)==st.end()){
            return mpp[parent];
        }
    }

    return NULL; //Never reaches to this line
}

void inorder(Node* root){
    if(root==NULL){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main(){
    // cout<<"Enter the root node of tree -> ";
    // Node* root = buildTree();

    vector<vector<int>> descriptions = {{20,15,1},{20,17,0},{50,20,1},{50,80,0},{80,19,1}};
    Node* root = createTree(descriptions);

    inorder(root);
    cout<<endl;
    return 0;
}