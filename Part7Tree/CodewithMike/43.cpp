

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

void inorder(Node* root){
    if(root==NULL){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int n;
Node* dfs(string& s,int& i,int depth){
    if(i>=n){
        return NULL;
    }

    int j = i;
    while(j<n && s[j]=='-'){
        j++;
    }

    int dash = j-i;
    if(dash!=depth){
        return NULL;
    }

    i += dash;

    int num = 0;
    while(i<n && isdigit(s[i])){
        num = num*10 + (s[i]-'0');
        i++;
    }

    Node* root = new Node(num);
    root->left = dfs(s,i,depth+1);
    root->right = dfs(s,i,depth+1);

    return root;
}
Node* recover(string traversal){
    n = traversal.length();
    int i = 0;
    int depth = 0;
    return dfs(traversal,i,depth);
}


int main(){
    string traversal = "1-2--3--4-5--6--7";
    Node* root = recover(traversal);
    inorder(root);
    return 0;
}