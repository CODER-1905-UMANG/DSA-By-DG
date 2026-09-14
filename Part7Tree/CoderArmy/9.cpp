
//bottom view of a tree !!

#include<iostream>
#include<vector>
#include<queue>
#include<map>
#include<climits>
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

    Node* root = new Node(n);

    //enter the left child of tree
    cout<<"enter the left child of "<<n<<"-> ";
    root->left = buildtree();

    //enter the right child of tree
    cout<<"Enter the right child of "<<n<<"-> ";
    root->right = buildtree();
    
}

/*BFS + MAP method !!*/
/*T.C = O(nlogn)*/
vector<int> method1(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;

    map<int,int> mpp;
    queue<pair<Node*,int>> q;
    q.push({root,0});

    while(!q.empty()){
        Node* temp = q.front().first;
        int hd = q.front().second;
        q.pop();

        mpp[hd] = temp->data;

        if(temp->left){
            q.push({temp->left,hd-1});
        }

        if(temp->right){
            q.push({temp->right,hd+1});
        }
    }

    for(auto &mp:mpp){
        ans.push_back(mp.second);
    }
    return ans;
}


/*method 2*/
/*BFS + VECTOR METHOD */
void solve(int &l,int &r,int pos,Node* root){
    if(root==NULL) return;

    l = min(l,pos);
    r = max(r,pos);

    solve(l,r,pos-1,root->left);
    solve(l,r,pos+1,root->right);

}
vector<int> method2(Node* root){

    int l = 0 , r = 0;
    solve(l,r,0,root);

    vector<int> ans(r-l+1);

    queue<pair<Node*,int>> q;
    q.push({root,-1*l});

    while(!q.empty()){
        Node* temp = q.front().first;
        int pos = q.front().second;
        q.pop();

        ans[pos] = temp->data;

        if(temp->left){
            q.push({temp->left,pos-1});
        }

        if(temp->right){
            q.push({temp->right,pos+1});
        }
    }

    return ans;
}


/*method 3 -> DFS + Depth*/
/*(recursive approach)*/
void bview(Node* root,vector<int>& ans,vector<int>& depth,int currdepth,int currpos){
    if(root==NULL) return;

    if(depth[currpos]<=currdepth){
        depth[currpos] = currdepth;
        ans[currpos] = root->data;
    }

    bview(root->left,ans,depth,currdepth+1,currpos-1);
    bview(root->right,ans,depth,currdepth+1,currpos+1);
}
vector<int> method3(Node* root){
    int l = 0 , r = 0;
    solve(l,r,0,root);

    vector<int> ans(r-l+1);
    vector<int> depth(r-l+1,INT_MIN);

    bview(root,ans,depth,0,-1*l);

    return ans;
}

int main(){


    cout<<"Enter the root node of the tree :-> ";
    Node* root = buildtree();

    vector<int> res = method3(root);
    for(int &x:res){
        cout<<x<<" ";
    }
    cout<<endl;

    return 0;

}