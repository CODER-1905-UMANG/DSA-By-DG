//cousins in binary tree 2 # leetcode 2641

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
    public:
    int val;
    Node* left;
    Node* right;

    Node(int data){
        left = right = NULL;
        val = data;
    }
};

Node* tree(){
    int n;
    cin>>n;

    if(n==-1){
        return NULL;
    }

    Node* newNode = new Node(n);

    cout<<"Enter the left child of "<<n<<" -> ";
    newNode->left = tree();

    cout<<"Enter the right child of "<<n<<" -> ";
    newNode->right = tree();

    return newNode;
}

void preorderTraversal(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->val<<" ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}


/*method 1 -> in 2 pass , T.C => O(2*n)*/
Node* replaceValueinTree(Node* root){
    if(root==NULL){
        return NULL;
    }

    /*step 1 -> calculate level sum & store in vector*/
    vector<int> levelSum;
    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int sum = 0;
        int n = q.size();

        while(n--){
            Node* curr = q.front();
            q.pop();

            sum += curr->val;

            if(curr->left){
                q.push(curr->left);
            }

            if(curr->right){
                q.push(curr->right);
            }
        }
        levelSum.push_back(sum);
    }


    /*replace node values*/
    q.push(root);
    root->val = 0;
    int i = 1;

    while(!q.empty()){
        int n = q.size();


        while(n--){
            Node* curr = q.front();
            q.pop();

            int siblingSum = curr->left != NULL ? curr->left->val : 0;
            siblingSum += curr->right != NULL ? curr->right->val : 0;

            if(curr->left){
                curr->left->val = levelSum[i] - siblingSum;
                q.push(curr->left);
            }

            if(curr->right){
                curr->right->val = levelSum[i] - siblingSum;
                q.push(curr->right);
            }
        }

        i++;
    }

    return root;
}


/*method 2 -> in one pass , T.C = O(n)*/
Node* method2(Node* root){
    if(root==NULL){
        return NULL;
    }

    queue<Node*> q;
    q.push(root);
    int levelSum = root->val;

    while(!q.empty()){
        int n = q.size();
        int nextLevelSum = 0;

        while(n--){
            Node* curr = q.front();
            q.pop();

            curr->val = levelSum - curr->val;

            int siblingSum = curr->left != NULL ? curr->left->val : 0;
            siblingSum += curr->right != NULL ? curr->right->val : 0;

            if(curr->left){
                nextLevelSum += curr->left->val;
                curr->left->val = siblingSum;
                q.push(curr->left);
            }

            if(curr->right){
                nextLevelSum += curr->right->val;
                curr->right->val = siblingSum;
                q.push(curr->right);
            }
        }
        levelSum = nextLevelSum;
    }

    return root;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = tree();
    preorderTraversal(root);

    /*checking method 1*/
    // replaceValueinTree(root);
    // cout<<endl;

    /*checking method 2*/
    method2(root);
    cout<<endl;
    preorderTraversal(root);
    return 0;
}