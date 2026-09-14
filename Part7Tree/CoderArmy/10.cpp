//preorder Traversal all methods !!

#include<iostream>
#include<vector>
#include<stack>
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

    //left child of tree
    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    //right child of tree
    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();
}

/*method 1 -> recursive aaprroach*/
void method1(Node* root){
    if(root==NULL) return;

    cout<<root->data<<" ";
    method1(root->left);
    method1(root->right);
}

/*method 2-> iterative approach*/
/*using stack*/
/*kuch bhi nhe krna hain phle apko node ko print kra lena hain fir stack ke anadar right ko dalna hain ur fir left ko*/
void method2(Node* root){
    stack<Node*> st;
    st.push(root);

    while(!st.empty()){
        Node* temp = st.top();
        st.pop();

        cout<<temp->data<<" ";

        if(temp->right){
            st.push(temp->right);
        }

        if(temp->left){
            st.push(temp->left);
        }
    }
}

int main(){
    cout<<"Enter the root node of a tree : -> ";
    Node* root = buildTree();
    method1(root);
    cout<<endl;
    method2(root);

    return 0;
}