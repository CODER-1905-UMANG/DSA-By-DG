//Mirror Tree !!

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

    if(n==-1) return NULL;

    Node* root = new Node(n);

    cout<<"Enter the left child of "<<n<<" -> "<<" ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> "<<" ";
    root->right = buildTree();

    return root;

}

/*mirror tree method 1 -> DFS approach(recursive method)*/
void method1(Node* root){
    if(root==NULL) return;

    /*swappin*/
    Node* temp = root->right;
    root->right = root->left;
    root->left = temp;

    //recusive calls
    method1(root->left);
    method1(root->right);
}

void preorder(Node* root){
    if(root==NULL) return;

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}


/*mirror tree method 2 -> using BFS approach swapping at each level*/
Node* method2(Node* root){
    if(root==NULL) return NULL;

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        swap(temp->left,temp->right);

        if(temp->left)q.push(temp->left);
        if(temp->right)q.push(temp->right);
    }

    return root;
}

int main(){

    cout<<"Enter the root node ->  "<<" ";
    Node* root = buildTree();
    cout<<endl;
    preorder(root);
    cout<<endl;

    /*checking method 1*/
    // method1(root);
    // preorder(root);
    // cout<<endl;

    /*checking method 2*/
    Node* temp = method2(root);
    preorder(temp);


    return 0;
}