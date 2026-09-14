//max path sum -> leetcode 124



#include<iostream>
#include<vector>
#include<limits.h>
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


//method 1 -> mike method
int solve1(Node* root,int &sum){
    if(root==NULL){
        return 0;
    }

    int left = solve1(root->left,sum);
    int right = solve1(root->right,sum);

    //niche hein mil gya curvature wala seen hogya -> left / right dono ache hain
    int x = left + right + root->data;

    //left ya right main se ek hein acha hain
    int y = max(left,right) + root->data;

    //root hein khale acha hain
    int z = root->data;

    sum = max({sum,x,y,z});

    return max(y,z);
}
int method1(Node* root){
    if(root==NULL){
        return 0;
    }

    int maxSum = INT_MIN;
    solve1(root,maxSum);
    return maxSum;

}


//method 2 -> chatgpt given idea
int solve2(Node* root,int& maxSum){
    if(root==NULL){
        return 0;
    }

    int leftGain = max(0,solve2(root->left,maxSum));
    int rightGain = max(0,solve2(root->right,maxSum));

    int pathSum = root->data + leftGain + rightGain;

    maxSum = max(maxSum,pathSum);

    return max(leftGain,rightGain) + root->data;
}
int method2(Node* root){
    if(root==NULL){
        return 0;
    }

    int maxSum = INT_MIN;
    solve2(root,maxSum);
    return maxSum;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<method1(root)<<endl;
    cout<<method2(root)<<endl;

    return 0;
}