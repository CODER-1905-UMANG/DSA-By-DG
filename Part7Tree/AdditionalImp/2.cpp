/*binary tree from parent array */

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


Node* constructTree(vector<int>& parent){

    vector<Node*> created(parent.size(),NULL);
    for(int i=0;i<parent.size();i++){
        created[i] = new Node(i);
    }

    Node* root = NULL;

    for(int i=0;i<parent.size();i++){
        if(parent[i]==-1){
            root = created[i];
        }

        else{

            Node* par = created[parent[i]];
            if (par->left == NULL)
            {
                par->left = created[i];
            }

            else{
                par->right = created[i];
            }
            
        }
    }

    return root;
}

void preorder(Node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

int main(){

    vector<int> array = {-1, 0, 0, 1, 1, 3, 5};

    Node* root = constructTree(array);
    preorder(root);

    return 0;
}