//flatten binary tree to linked list !!

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class Node{
    public:
    Node* left;
    Node* right;

    int data;

    Node(int val){
        data = val;
    }
};

Node* buildTree(){
    int n;
    cin>>n;

    if(n==-1) return NULL;

    Node* root = new Node(n);

    //move to left
    cout<<"Enter the left child of "<<root->data<<" -> ";
    root->left = buildTree();

    //move to right
    cout<<"Enter the right child of "<<root->data<<" -> ";
    root->right = buildTree();

    return root;
}

/*recursive approach*/
void method1(Node* root){
    if(root==NULL){
        return;
    }

    method1(root->left);
    method1(root->right);

    Node* left = root->left;
    Node* right = root->right;

    root->left = NULL;
    root->right = left;

    Node* temp = root;
    while(temp->right!=NULL){
        temp = temp->right;
    }

    temp->right = right;

}


/*optimized recursive approach*/
void method2(Node* root,Node* &prev){
    if(root==NULL){
        return;
    }

    method2(root->right,prev);
    method2(root->left,prev);

    root->right = prev;
    root->left = NULL;

    prev = root;
}

/*method 3 -> using stack*/
void method3(Node* root){
    stack<Node*> st;
    st.push(root);

    while(!st.empty()){
        Node* curr = st.top();
        st.pop();

        //checking left child
        if(curr->right){
            st.push(curr->right);
        }

        //checking right child
        if(curr->left){
            st.push(curr->left);
        }

        if(!st.empty()){
            curr->right = st.top();
        }
        curr->left = NULL;
    }
}


/*method 4 -> using morris traversal */ /*it solves problem in O(1) space*/
void method4(Node* root){

    while(root){

        //if left does not exist
        if(!root->left){
            root = root->right;
        }

        //if left exist
        else{
            Node* curr = root->left;

            //make sure that the right most child of left child of root point to the right child of root
            while(curr->right != NULL){
                curr = curr->right;
            }

            curr->right = root->right;
            root->right = root->left;
            root->left = NULL;
        }

    }
}

int main(){
    // cout<<"Enter the root node of a tree1 -> ";
    // Node* root = buildTree();

    // /*checking method 1*/
    // method1(root);
    // while(root!=NULL){
    //     cout<<root->data<<" ";
    //     root = root->right;
    // }
    // cout<<endl;

    /*checking method 2*/
    // cout<<"Enter the root node of a tree2 -> ";
    // Node* root2 = buildTree();
    // Node* prev = NULL;
    // method2(root2,prev);
    // while(root2!=NULL){
    //     cout<<root2->data<<" ";
    //     root2 = root2->right;
    // }
    // cout<<endl;

    /*checking method 3*/
    cout<<"Enter the root node of a tree3 -> ";
    Node* root3 = buildTree();
    method3(root3);
    while(root3!=NULL){
        cout<<root3->data<<" ";
        root3 = root3->right;
    }
    cout<<endl;

    /*checking for method 4*/
    cout<<"Enter the root node of a tree4 -> ";
    Node* root4 = buildTree();
    method4(root4);
    while(root4!=NULL){
        cout<<root4->data<<" ";
        root4 = root4->right;
    }
    cout<<endl;
    
    return 0;
}