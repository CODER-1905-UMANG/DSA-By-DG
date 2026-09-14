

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

//using DFS
void solve1(Node* root,int curr_depth,int& max_depth,int& bottomLeft){
    if(root==NULL){
        return;
    }

    if(curr_depth>max_depth){
        max_depth = curr_depth;
        bottomLeft = root->data;
    }

    solve1(root->left,curr_depth+1,max_depth,bottomLeft);
    solve1(root->right,curr_depth+1,max_depth,bottomLeft);
}
int method1(Node* root){
    int max_depth = 0;
    int bottomLeft = root->data;
    solve1(root,0,max_depth,bottomLeft);
    return bottomLeft;
}


//using bfs
int method2(Node* root){
    queue<Node*> q;
    q.push(root);

    int bottomLeft = root->data;

    while(!q.empty()){
        int size = q.size();

        while(size--){
            Node* curr = q.front();
            q.pop();

            bottomLeft = curr->data;

            if(curr->right){
                q.push(curr->right);
            }

            if(curr->left){
                q.push(curr->left);
            }
        }
    }

    return bottomLeft;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    int ans1 = method1(root);
    cout<<ans1<<endl;

    int ans2 = method2(root);
    cout<<ans2<<endl;
    return 0;
}