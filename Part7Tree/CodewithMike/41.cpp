//leetcode 2415 -> Reverse Odd Levels of Binary Tree


#include<queue>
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


//method 1 -> using BFS
Node* reverseOddLevels(Node* root){
    if(root==NULL){
        return NULL;
    }

    queue<Node*> q;
    q.push(root);

    int level = 0;

    while(!q.empty()){
        int size = q.size();
        vector<Node*> vec;

        while(size--){
            Node* curr = q.front();
            q.pop();

            vec.push_back(curr);

            if(curr->left){
                q.push(curr->left);
            }

            if(curr->right){
                q.push(curr->right);
            }
        }

        if(level%2==1){
            int i = 0;
            int j = vec.size()-1;

            while(i<j){
                int temp = vec[i]->data;
                vec[i]->data = vec[j]->data;
                vec[j]->data = temp;
                i++, j--;
            }
        }
        level++;
    } 
    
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


//method 2 -> using dfs
void dfs(Node* rootleft,Node* rootright,int curr_level){
    if(rootleft==NULL || rootright==NULL){
        return;
    }

    if(curr_level%2==1){
        int temp = rootleft->data;
        rootleft->data = rootright->data;
        rootright->data = temp;
    }

    dfs(rootleft->left,rootright->right,curr_level+1);
    dfs(rootleft->right,rootright->left,curr_level+1);
}
Node* method2(Node* root){
    if(root==NULL){
        return NULL;
    }

    dfs(root->left,root->right,1);

    return root;
}

int main(){
    // cout<<"Enter the root node of tree -> ";
    // Node* root = buildTree();

    // Node* ans = reverseOddLevels(root);
    // inorder(ans);
    // cout<<endl;

    //method 2 checking 
    cout<<"Enter the root node of tree 2 -> ";
    Node* root2 = buildTree();
    Node* ans2 = method2(root2);
    inorder(ans2);
    return 0;
}