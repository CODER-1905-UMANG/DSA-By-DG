/*all methods of postorder traversal*/
/*LRN*/

#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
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


/*method 1 -> recursive approach*/
void method1(Node* root){
    if(root==NULL) return; //base case

    //move to left
    method1(root->left);

    //move to right
    method1(root->right);

    //print the node 
    cout<<root->data<<" ";
}


//method 2 -> iterative approach
/*using stack*/
/*maintain kro order NRL*/
void method2(Node* root){
    vector<int> ans;
    stack<Node*> st; 
    st.push(root);

    while(!st.empty()){
        Node* temp = st.top();
        st.pop();

        ans.push_back(temp->data);

        if(temp->left){
            st.push(temp->left);
        }

        if(temp->right){
            st.push(temp->right);
        }
    }

    reverse(ans.begin(),ans.end());

    for(int &x:ans){
        cout<<x<<" ";
    }
}

int main(){
    cout<<"Enter the root node of a tree -> ";
    Node* root = buildTree();

    /*checking method 1 */
    method1(root);

    cout<<endl;
    
    /*checking method 2*/
    method2(root);

    return 0;
}