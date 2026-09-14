//leetcode 2265 -> Count Nodes Equal to Avg of Subtrees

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

pair<int,int> solve(Node* root,int& res){
    if(root==NULL){
        return {0,0};
    }

    //move to left
    auto left = solve(root->left,res);
    //move to right
    auto right = solve(root->right,res);

    int totalSum = root->data + left.first + right.first;
    int totalCnt = 1 + left.second + right.second;

    int avg = totalSum/totalCnt;

    if(avg == root->data) res++;

    return {totalSum,totalCnt};

}
int countNodes(Node* root){
    if(root==NULL){
        return 0;
    }

    int res = 0;
    solve(root,res);
    return res;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    //count no of nodes whose avg of sum of subtree equal to their node value
    cout<<countNodes(root)<<endl;

    return 0;
}