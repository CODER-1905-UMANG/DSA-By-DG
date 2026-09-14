//linked list in Binary tree -> leetcode 1367

#include<iostream>
#include<vector>
using namespace std;

class ListNode{
    public:
    int data;
    ListNode* next;

    ListNode(int val){
        data = val;
        next = NULL;
    }
};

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

ListNode* buildList(){
    int n;
    cin>>n;

    if(n==-1){
        return NULL;
    }

    ListNode* node = new ListNode(n);

    cout<<"Enter the next node of lsit -> ";
    node->next = buildList();
}

bool check(Node* root,ListNode* head){
    if(head==NULL){ //ll completely found
        return true;
    }

    if(root==NULL){ //ll not found
        return false;
    }

    if(head->data != root->data){
        return false;
    }

    return check(root->left,head->next) || check(root->right,head->next);
}
bool isfound(Node* root,ListNode* head){
    if(root==NULL || head==NULL){
        return false;
    }

    return check(root,head) || isfound(root->left,head) || isfound(root->right,head);
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<"Enter the head node of list -> ";
    ListNode* head = buildList();

    cout<<isfound(root,head)<<endl;
    return 0;
}