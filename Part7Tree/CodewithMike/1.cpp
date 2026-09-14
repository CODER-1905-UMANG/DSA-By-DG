//right side view 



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


//bfs approach
void method1(Node* root){
    if(root==NULL){
        return;
    }

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();

        for(int i=0;i<size;i++){
            Node* curr = q.front();
            q.pop();

            if(i==size-1){
                cout<<curr->data<<" ";
            }

            if(curr->left){
                q.push(curr->left);
            }

            if(curr->right){
                q.push(curr->right);
            }
        }
    }

}


//dfs approach
void solve(Node* root,vector<int>& ans,int currlevel){

    if(root==NULL){
        return;
    }

    if(ans.size()==currlevel){
        ans.push_back(root->data);
    }

    solve(root->right,ans,currlevel+1);
    solve(root->left,ans,currlevel+1);
}
vector<int> method2(Node* root){
    if(root==NULL){
        return {};
    }

    vector<int> ans;
    solve(root,ans,0);
    return ans;
}


int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();
    method1(root);
    cout<<endl;

    /*printing method 2 results*/
    vector<int> temp = method2(root);
    for(int &x:temp){
        cout<<x<<" ";
    }
    cout<<endl;

    return 0;
}