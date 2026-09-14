//Level Order traversal !!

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

    if(n==-1)return NULL;

    Node* root = new Node(n);

    cout<<"Enter the left child of "<<n<<" : -> ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" : -> ";
    root->right = buildTree();

    return root;
}

/*method simple approach using queue*/
/*T.C->O(n) && S.C = O(n)*/
vector<int> method1(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;
    queue<Node*> qu;

    qu.push(root);

    while(!qu.empty()){
        Node* temp = qu.front();
        qu.pop();
        ans.push_back(temp->data);

        if(temp->left)qu.push(temp->left);
        if(temp->right)qu.push(temp->right);
    }

    return ans;
}


/*interview favourite -> print each level separately*/
void method2(Node* root){
    if(root==NULL) return;

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();

        for(int i=0;i<size;i++){
            Node* temp = q.front();
            q.pop();

            cout<<temp->data<<" ";
            if(temp->left){
                q.push(temp->left);
            }

            if(temp->right){
                q.push(temp->right);
            }
        }
        cout<<endl;
    }   
}

int main(){
    
    cout<<"Enter the root node :-> ";
    Node* root = buildTree();

    /*checking method1*/
    // vector<int> res = method1(root);
    // for(int &x:res){
    //     cout<<x<<" ";
    // }
    // cout<<endl;

    /*checking method 2*/
    method2(root);
    return 0;
}