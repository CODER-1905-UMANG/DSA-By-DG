//Diameter of a Tree in Trems of Nodes !!

#include<iostream>
#include<vector>
#include<algorithm>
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


//                 1
//         2                   7 
//    3         6         8           9
//4      5               

Node* buildTree(){
    int n;
    cin>>n;

    if(n==-1) return NULL;

    Node* root = new Node(n);

    cout<<"Enter the left child of "<<n<<" -> "<<" ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> "<<" ";
    root->right = buildTree();

    return root;
}

int height(Node* root){
    if(root==NULL) return 0;

    int leftHt = height(root->left);
    int rightHt = height(root->right);

    return max(leftHt,rightHt) + 1;
}


//approach 1 -> Brute force
//T.C = O(n^2)
int method1(Node* root){
    if(root==NULL) return 0;

    int leftHt = height(root->left);
    int rightHt = height(root->right);
    int leftDt = method1(root->left);
    int rightDt = method1(root->right);

    int selfDt = leftHt + rightHt + 1;
    return max(selfDt,max(leftDt,rightDt));
}


//approach 2 -> optimal
//T.C = O(n)
int method2(Node* root,int &res){
    if(root==NULL) return 0;

    int leftHt = method2(root->left,res);
    int rightHt = method2(root->right,res);

    res = max(res,leftHt+rightHt+1);
    return max(leftHt,rightHt)+1;

}

int main(){
    cout<<"Enter the root Node -> "<<" ";
    Node* root = buildTree();
   // cout<<method1(root)<<endl;

   //method 2 checking
    int res = 0;
    method2(root,res);
    cout<<res<<endl;
    return 0;
}