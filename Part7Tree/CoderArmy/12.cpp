//inorder Traversal !! -> LNR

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

Node* buildtree(){
    int n;
    cin>>n;

    if(n==-1) return NULL;

    Node* temp = new Node(n);

    //left child of a tree
    cout<<"Enter the left child of "<<n<<" -> ";
    temp->left = buildtree();

    //right child of a tree
    cout<<"Enter the right child of "<<n<<" -> ";
    temp->right = buildtree();

}

/*method 1 -> recursive apprach*/
void method1(Node* root){
    if(root==NULL) return;

    method1(root->left);
    cout<<root->data<<" ";
    method1(root->right);
}


/*method 2 -> iterative approach*/
void method2(Node* root){
    stack<Node*> st;
    stack<bool> visited;

    st.push(root);
    visited.push(0);

    while(!st.empty()){
        Node* temp = st.top();
        st.pop();

        bool flag = visited.top();
        visited.pop();

        /*flag==0*/
        /*mtlb hain ki first time visit kr rhe ho*/
        if(!flag){
            if(temp->right){
                st.push(temp->right);
                visited.push(0);
            }

            st.push(temp);
            visited.push(1);

            if(temp->left){
                st.push(temp->left);
                visited.push(0);
            }
        }

        /*flag == 1*/
        /*second time visit jb kr rhe hain tb*/
        else{
            cout<<temp->data<<" ";
        }
    }
}
int main(){
    cout<<"Enter the root node of a tree -> ";
    Node* root = buildtree();

    /*checking method 1*/
    method1(root);

    cout<<endl;
    
    /*checking method 2*/
    method2(root);

    return 0;
}