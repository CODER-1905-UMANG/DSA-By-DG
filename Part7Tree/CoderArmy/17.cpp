//diagonal traversal of binary tree !!

#include<iostream>
#include<vector>
#include<queue>
#include<map>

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

    //move to left
    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    //move to right
    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();

    return root;
}

//method 1 -> BFS(using queue)
vector<int> method1(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        while(temp){
            ans.push_back(temp->data);

            if(temp->left){
                q.push(temp->left);
            }

            temp = temp->right;
        }
    }

    return ans;
}


/*method 2 -> DFS(using map)*/
void dfs(Node* root,int d,map<int,vector<int>>& mpp){
    if(root==NULL) return;

    mpp[d].push_back(root->data);

    //move to left
    dfs(root->left,d+1,mpp);

    //move to right
    dfs(root->right,d,mpp);
}
vector<int> method2(Node* root){
    map<int,vector<int>> mpp;
    dfs(root,0,mpp);

    vector<int> ans;
    for(auto& mp:mpp){
        for(auto &p:mp.second){
            ans.push_back(p);
        }
    }

    return ans;
}

int main(){

    cout<<"Enter the root node of a tree :-> ";
    Node* root = buildTree();

    /*checking method 1*/
    vector<int> res1 = method1(root);
    for(int &x:res1){
        cout<<x<<" ";
    }
    cout<<endl;


    /*checking method 2*/
    vector<int> res2 = method2(root);
    for(int &x:res2){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}