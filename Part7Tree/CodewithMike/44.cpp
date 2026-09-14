//gfg -> Linked List to Binary tree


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

class NodeLL{
    public:
    int data;
    NodeLL* next;

    NodeLL(int val){
        data = val;
        next = NULL;
    }
};

NodeLL* buildList(){
    int n;
    cin>>n;
    if(n==-1){
        return NULL;
    }

    NodeLL* head = new NodeLL(n);

    cout<<"Enter the next node of head -> ";
    head->next = buildList();

    return head;
}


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

Node* constructTree(NodeLL* head){
    if(head==NULL){
        return NULL;
    }

    Node* root = new Node(head->data);

    queue<Node*> q;
    q.push(root);

    head = head->next;
    while(!q.empty() && head!=NULL){
        Node* curr = q.front();
        q.pop();

        curr->left = new Node(head->data);
        head = head->next;
        q.push(curr->left);

        if(head!=NULL){
            curr->right = new Node(head->data);
            head = head->next;
            q.push(curr->right);
        }
    }

    return root;
}

int main(){
    cout<<"Enter the head node of list -> ";

    NodeLL* head = buildList();
    Node* root = constructTree(head);
    inorder(root);
    return 0;
}