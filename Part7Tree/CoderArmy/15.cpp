//check tree traversals !!

#include<iostream>
#include<vector>
#include<map>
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

/*method 1 naive approach*/ 
// ek tree build kro preorder + inorder ka use krke 
//fir uska postorder nikalo 
//compare kro dono postorder ko given wale ko with obtain wala 
// int find(vector<int>& inorder,int target,int start,int end){
//     for(int i=start;i<=end;i++){
//         if(inorder[i]==target){
//             return i;
//         }
//     }

//     return -1;
// }

void postOrder(vector<int> &ans,Node* root){
    if(root==NULL) return;

    postOrder(ans,root->left);
    postOrder(ans,root->right);
    ans.push_back(root->data);

}
Node* solve1(vector<int>& preorder,vector<int>& inorder,int& idx,int start,int end,map<int,int>& mpp){
    //base case
    if(start>end){
        return NULL;
    }

    if(idx>=preorder.size()){
        return NULL;
    }

    int rootVal = preorder[idx];
    Node* root = new Node(rootVal);
    idx++;

    int pos = mpp[rootVal];
    if(pos==-1) return NULL;

    root->left = solve1(preorder,inorder,idx,start,pos-1,mpp);
    root->right = solve1(preorder,inorder,idx,pos+1,end,mpp);

    return root;

}

Node* buildTree(vector<int>& preorder,vector<int>& inorder){
    int n = preorder.size();
    int idx = 0;

    //storing positions -> this is efficient method , now dont need of find function 
    map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[inorder[i]] = i;
    }

    return solve1(preorder,inorder,idx,0,n-1,mpp);
}

bool checktree(vector<int>& preorder,vector<int>& inorder,vector<int>& postorder){
    Node* root = buildTree(preorder,inorder);

    vector<int> obtainPostorder;
    postOrder(obtainPostorder,root);

    return obtainPostorder == postorder;
}



/*method 2 -> optimised approach*/
// Preorder → choose root  
// Inorder → split  
// Postorder → verify root comes last
bool check(vector<int>& preorder,vector<int>& inorder,vector<int>& postorder,int& preIdx,int& postIdx,int start,int end,unordered_map<int,int>& mpp){
    //base case
    if(start>end){
        return true;
    }

    int rootVal = preorder[preIdx++];

    //find the pos of root in inorder
    int pos = mpp[rootVal];

    //check recursively the left half
    if(!check(preorder,inorder,postorder,preIdx,postIdx,start,pos-1,mpp)){
        return false;
    }

    //check recursvely the right half
    if(!check(preorder,inorder,postorder,preIdx,postIdx,pos+1,end,mpp)){
        return false;
    }

    //check postorder
    if(postorder[postIdx++] != rootVal){
        return false;
    }

    return true;

}
bool method2(vector<int>& preorder,vector<int>& inorder,vector<int>& postorder){
    int n = preorder.size();

    //position insertion in mpp
    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[inorder[i]] = i;
    }

    int preIdx = 0 , postIdx = 0;
    return check(preorder,inorder,postorder,preIdx,postIdx,0,n-1,mpp);
}



int main(){
    vector<int> preorder = {1, 2, 4, 5, 3};
    vector<int> postorder = {4, 5, 2, 3, 1};
    vector<int> inorder = {4, 2, 5, 1, 3};

    cout<<checktree(preorder,inorder,postorder);
    cout<<endl;

    /*checking method 2*/
    cout<<checktree(preorder,inorder,postorder);
    return 0;
}