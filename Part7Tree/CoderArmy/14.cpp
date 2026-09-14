//build tree from inorder & postorder !! -> leetcode 106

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

/*method 1 -> mike wala method */
int find(vector<int>& inorder,int target,int start,int end){
    for(int i=start;i<=end;i++){
        if(inorder[i]==target){
            return i;
        }
    }

    return -1;
}
Node* solve1(vector<int>& postorder,vector<int>& inorder,int& idx,int start,int end){
    //base case
    if(start>end){
        return NULL;
    }

    int rootVal = postorder[idx];
    Node* root = new Node(rootVal);

    idx--;
    int pos = find(inorder,rootVal,start,end);

    root->right = solve1(postorder,inorder,idx,pos+1,end);
    root->left = solve1(postorder,inorder,idx,start,pos-1);

    return root;
}
Node* method1(vector<int>& postorder,vector<int>& inorder){
    int n = postorder.size();

    int idx = n-1;
    return solve1(postorder,inorder,idx,0,n-1);

}


/*method 2 codersarmy wala method*/
Node* solve2(vector<int>& inorder,vector<int>& postorder,int start,int end,int idx){
    //base case
    if(start>end){
        return NULL;
    }

    int rootVal = postorder[idx];
    Node* root = new Node(rootVal);

    int pos = find(inorder,rootVal,start,end);

    root->right = solve2(inorder,postorder,pos+1,end,idx-1);
    root->left = solve2(inorder,postorder,start,pos-1,idx-(end-pos)-1);

    return root;
}
Node* method2(vector<int>& inorder,vector<int>& postorder){
    int n = inorder.size();
    return solve2(inorder,postorder,0,n-1,n-1);
}


void preorder(Node* root){
    if(root==NULL) return;

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

int main(){

    vector<int> inorder = {9,3,15,20,7};
    vector<int> postorder = {9,15,7,20,3};
    
    /*method 1 checking*/
    Node* root1 = method1(postorder,inorder);
    preorder(root1);
    cout<<endl;

    /*method 2 checking*/
    Node* root2 = method2(inorder,postorder);
    preorder(root2);
    cout<<endl;

    return 0;
}