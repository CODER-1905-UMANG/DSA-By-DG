//leetcode 89 -> constuct binary tree from preorder & postorder !!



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



//method 1 -> T.C = O(n2)
Node* solve(vector<int>& preorder,vector<int>& postorder,int prestart,int poststart,int preend){
    if(prestart>preend){
        return NULL;
    }

    Node* root = new Node(preorder[prestart]);
    
    if(prestart==preend){
        return root;
    }

    int leftnode = preorder[prestart+1];
    int j = poststart;
    while(postorder[j]!=leftnode){
        j++;
    }

    int no = j-poststart+1;

    root->left = solve(preorder,postorder,prestart+1,poststart,prestart+no);
    root->right = solve(preorder,postorder,prestart+no+1,j+1,preend);

    return root;
}
Node* tree(vector<int>& preorder,vector<int>& postorder){
    return solve(preorder,postorder,0,0,postorder.size()-1);
}


//method 2 -> Optimised one T.C = O(n)
Node* solve2(vector<int>& preorder,vector<int>& postorder,int prestart,int poststart,int preend,unordered_map<int,int>& mpp){
    if(prestart>preend){
        return NULL;
    }

    Node* root = new Node(preorder[prestart]);
    
    if(prestart==preend){
        return root;
    }

    int leftnode = preorder[prestart+1];
    int j = mpp[leftnode];
    

    int no = j-poststart+1;

    root->left = solve2(preorder,postorder,prestart+1,poststart,prestart+no,mpp);
    root->right = solve2(preorder,postorder,prestart+no+1,j+1,preend,mpp);

    return root;
}
Node* tree2(vector<int>& preorder,vector<int>& postorder){
    unordered_map<int,int> mpp;
    for(int i=0;i<postorder.size();i++){
        mpp[postorder[i]] = i;
    }
    return solve2(preorder,postorder,0,0,postorder.size()-1,mpp);
}



void preOrder(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}

int main(){
    vector<int> preorder = {1,2,4,5,3,6,7};
    vector<int> postorder = {4,5,2,6,7,3,1};

    Node* root = tree(preorder,postorder);
    preOrder(root);

    cout<<endl;

    Node* root2 = tree2(preorder,postorder);
    preOrder(root2);

    return 0;
}