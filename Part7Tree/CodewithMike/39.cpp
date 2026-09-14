//leetcode 2641 -> Cousins in Binary Tree II

#include<iostream>
#include<vector>
#include<queue>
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


//method 1
Node* cousins(Node* root){
    if(root==NULL){
        return NULL;
    }

    //step 1 -> finding all levelSUMS
    vector<int> levelSum;
    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();

        int curr_level_sum = 0;
        while(size--){
            Node* curr = q.front();
            q.pop();

            curr_level_sum += curr->data;

            if(curr->left){
                q.push(curr->left);
            }

            if(curr->right){
                q.push(curr->right);
            }
        }

        levelSum.push_back(curr_level_sum);
    }


    //step 2 -> updating node values with the sum of their cousins value

    q.push(root);
    root->data = 0;
    int level = 1;

    while(!q.empty()){
        int size = q.size();

        while(size--){
            Node* curr = q.front();
            q.pop();

            int siblingSum = curr->left ? curr->left->data : 0;
            siblingSum += curr->right ? curr->right->data : 0;

            if(curr->left){
                curr->left->data = levelSum[level] - siblingSum;
                q.push(curr->left); 
            }

            if(curr->right){
                curr->right->data = levelSum[level] - siblingSum;
                q.push(curr->right);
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


//method 2 
Node* method2(Node* root){
    if(root==NULL){
        return NULL;
    }

    queue<Node*> q;
    q.push(root);
    int levelSum = root->data;

    while(!q.empty()){
        int size = q.size();

        int nextlevelSum = 0;

        while(size--){
            Node* curr = q.front();
            q.pop();
            curr->data = levelSum - curr->data;

            int siblingSum = curr->left ? curr->left->data : 0;
            siblingSum += curr->right ? curr->right->data : 0;

            if(curr->left){
                nextlevelSum += curr->left->data;
                curr->left->data = siblingSum;
                q.push(curr->left);
            }

            if(curr->right){
                nextlevelSum += curr->right->data;
                curr->right->data = siblingSum;
                q.push(curr->right);
            }
        }

        levelSum = nextlevelSum;
    }

    return root;
}
int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    // Node* final = cousins(root);
    // inorder(final);

    Node* ans = method2(root);
    inorder(ans);
    return 0;
}