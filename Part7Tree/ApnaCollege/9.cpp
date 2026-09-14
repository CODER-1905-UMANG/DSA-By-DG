//maximum width of binary tree !!



#include<iostream>
#include<vector>
#include<queue>

using namespace std;

typedef unsigned long long ll;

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


int maxwidth(Node* root){
    if(root==NULL){
        return 0;
    }

    ll max_wid = 0;
    queue<pair<Node*,ll>> q;
    q.push({root,0});

    while(!q.empty()){
        int size = q.size();

        ll mn = q.front().second;

        ll first , last;

        for(int i=0;i<size;i++){
            Node* curr = q.front().first;
            ll idx = q.front().second - mn;
            q.pop();

            if(i==0){
                first = idx;
            }

            if(i==size-1){
                last = idx;
            }

            if(curr->left){
                q.push({curr->left,2*idx+1});
            }

            if(curr->right){
                q.push({curr->right,2*idx+2});
            }
        }

        max_wid = max(max_wid,last-first+1);
    }

    return max_wid;
}
int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    cout<<maxwidth(root)<<endl;
    return 0;
}