//Traversal -> iterative approach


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

    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();
}



//using stack
vector<int> preorder(Node* root){

    stack<Node*> st;
    vector<int> ans;

    st.push(root);

    while(!st.empty()){
        Node* temp = st.top();
        st.pop();
        ans.push_back(temp->data);

        if(temp->right){
            st.push(temp->right);
        }

        if(temp->left){
            st.push(temp->left);
        }
    }

    return ans;
}


//using stack
vector<int> postOrder(Node* root){
    vector<int> ans;
    stack<Node*> st;
    st.push(root);

    while(!st.empty()){
        Node* temp = st.top();
        st.pop();
        ans.push_back(temp->data);

        //left
        if(temp->left){
            st.push(temp->left);
        }

        //right
        if(temp->right){
            st.push(temp->right);
        }

    }

    reverse(ans.begin(),ans.end());

    return ans;
}


//using stack
vector<int> inOrder(Node* root){
    vector<int> ans;

    stack<Node*> st;
    stack<bool> visited;

    st.push(root);
    visited.push(0);

    while(!st.empty()){
        Node* temp = st.top();
        bool flag = visited.top();
        st.pop();
        visited.pop();

        //first visit
        if(flag==0){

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
        }else{
            ans.push_back(temp->data);
        }
    }

    return ans;
}



int main(){
    cout<<"Enter the root node : -> ";
    Node* root = buildTree();

    /*checking preorder*/
    vector<int> res = preorder(root);
    for(int x:res){
        cout<<x<<" ";
    }
    cout<<endl;


    /*checking postOrder*/
    vector<int> res1 = postOrder(root);
    for(int x:res1){
        cout<<x<<" ";
    }
    cout<<endl;


    /*checking inOrder*/
    vector<int> res2 = inOrder(root);
    for(int x:res2){
        cout<<x<<" ";
    }
    cout<<endl;

    return 0;
}