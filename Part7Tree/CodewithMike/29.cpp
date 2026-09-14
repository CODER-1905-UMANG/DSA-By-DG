//leetcode 1457 Psuedo Palindromic Paths in Binary Tree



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

void solve(Node* root,vector<int>& cnt,int& res){
    if(root==NULL){
        return;
    }

    cnt[root->data]++;

    //leaf node
    if(root->left==NULL && root->right==NULL){
        int odd_ele_freq = 0;
        for(int i=0;i<10;i++){
            if(cnt[i]%2!=0){
                odd_ele_freq++;
            }
        }

        if(odd_ele_freq<=1){
            res+=1;
        }
    }

    solve(root->left,cnt,res);
    solve(root->right,cnt,res);

    cnt[root->data]--;
}
int pseudoPalindromicPaths(Node* root){
    int res = 0;
    vector<int> cnt(10,0);
    solve(root,cnt,res);
    return res;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<pseudoPalindromicPaths(root)<<endl;
    return 0;
}