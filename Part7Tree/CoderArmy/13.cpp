//build tree from preorder & inorder !! -> leetcode 106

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

    if(n==-1) return NULL;

    Node* root = new Node(n);

    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();
}


/*method 1*/
/*code with mike method !!*/
int find(vector<int>& inorder,int target,int start,int end){
    for(int i=start;i<=end;i++){
        if(target==inorder[i]){
            return i;
        }
    }

    return -1;
}
Node* solve(vector<int>& preorder,vector<int>& inorder,int start,int end,int& indx){

    //base case
    if(start>end){
        return NULL;
    }

    int root = preorder[indx];
    indx++;
    int pos = find(inorder,root,start,end);
    Node* temp = new Node(root);

    temp->left = solve(preorder,inorder,start,pos-1,indx);
    temp->right = solve(preorder,inorder,pos+1,end,indx);

    return temp;

}
Node* method1(vector<int>& preorder,vector<int>& inorder){
    int n = preorder.size();
    int idx = 0;
    return solve(preorder,inorder,0,n-1,idx);

}


/*method 2*/
Node* solve2(vector<int>& preorder,vector<int>& inorder,int start,int end,int idx){
    //base case
    if(start>end){
        return NULL;
    }

    int rootVal = preorder[idx];
    Node* root = new Node(rootVal);

    int pos = find(inorder,rootVal,start,end);

    root->left = solve2(preorder,inorder,start,pos-1,idx+1);
    root->right = solve2(preorder,inorder,pos+1,end,idx+(pos-start)+1);

    return root;
}
Node* method2(vector<int>& preorder,vector<int>& inorder){
    int n = preorder.size();
    return solve2(preorder,inorder,0,n-1,0);
}

void preOrder(Node* root){
    if(root==NULL) return;

    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}

int main(){
    // cout<<"Enter the root node of tree -> ";

    vector<int> preorder = {0, 1, 3, 4, 2, 5};
    vector<int> inorder = {3, 1, 4, 0, 5, 2};

    Node* root1 = method1(preorder,inorder);
    preOrder(root1);
    cout<<endl;

    /*method 2 checking*/
    Node* root2 = method2(preorder,inorder);
    preOrder(root2);
    cout<<endl;
    return 0;
}