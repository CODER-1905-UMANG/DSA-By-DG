//smallest string staring from root to leaf #leetcode 988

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

//method 1 -> using dfs
void solve(Node* root,string curr,string& ans){
    if(root==NULL){
        return;
    }

    curr = char(root->data + 'a') + curr;

    //leaf nodes
    if(root->left==NULL && root->right==NULL){
        if(ans=="" || ans>curr){
            ans = curr;
        }
        return;
    }

    solve(root->left,curr,ans);
    solve(root->right,curr,ans);
}
string method1(Node* root){
    string ans = "";
    solve(root,"",ans);
    return ans;
}


//method 2 -> using bfs
string method2(Node* root){
    string res = "";
    queue<pair<Node*,string>> q;
    q.push({root,string(1,char(root->data + 'a'))});

    while(!q.empty()){
        Node* temp = q.front().first;
        string curr = q.front().second;
        q.pop();

        if(temp->left==NULL && temp->right==NULL){
            if(res=="" || res>curr){
                res = curr;
            }
        }

        if(temp->left){
            q.push({temp->left,char(temp->left->data + 'a') + curr});
        }

        if(temp->right){
            q.push({temp->right,char(temp->right->data + 'a') + curr});
        }
    }

    return res;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    string ans = method1(root);
    cout<<ans<<endl;

    string ans2 = method2(root);
    cout<<ans2<<endl;

    return 0;
}