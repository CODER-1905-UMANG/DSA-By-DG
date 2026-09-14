//top view of a tree !!

#include<iostream>
#include<vector>
#include<map>
#include<climits>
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

    if(n==-1) return NULL;

    Node* root = new Node(n);

    cout<<"Enter the left child "<<n<<" -> "<<" ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();

    return root;

}

void method1(Node* root){
    map<int,int> mpp;
    queue<pair<Node*,int>> q;

    q.push({root,0});

    while(!q.empty()){
        int size = q.size();

        for(int i=0;i<size;i++){
            Node* temp = q.front().first;
            int hd = q.front().second;
            q.pop();

            if(mpp.find(hd)==mpp.end()){
                mpp[hd] = temp->data;
            }
            
            if(temp->left){
                q.push({temp->left,hd-1});
            }

            if(temp->right){
                q.push({temp->right,hd+1});
            }
        }
    }


    for(auto &mp:mpp){
        cout<<mp.second<<" ";
    }

    return;
}


/*method 2*/
/*coder army method 1!!*/
void solve(Node* root,int pos,int &l,int &r){
    if(root==NULL) return;

    l = min(pos,l);
    r = max(pos,r);

    solve(root->left,pos-1,l,r);
    solve(root->right,pos+1,l,r);
}
vector<int> method2(Node* root){
    
    int l = 0 , r = 0;
    solve(root,0,l,r);

    vector<int> ans(r-l+1);
    vector<bool> filled(r-l+1,false);

    queue<Node*> q;
    queue<int> index;
    q.push(root);
    index.push(-1*l);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        int pos = index.front();
        index.pop();

        if(!filled[pos]){
            filled[pos] = true;
            ans[pos] = temp->data;
        }

        if(temp->left){
            q.push(temp->left);
            index.push(pos-1);
        }

        if(temp->right){
            q.push(temp->right);
            index.push(pos+1);
        }
    }

    return ans;
}


/*method 3*/
/*coder army method 2*/
/*using recursion !!*/
void tview(Node* root,vector<int>& ans,vector<int>& level,int currlevel,int pos){
    if(root==NULL) return;

    if(level[pos]>currlevel){
        level[pos] = currlevel;
        ans[pos] = root->data;
    }

    tview(root->left,ans,level,currlevel+1,pos-1);
    tview(root->right,ans,level,currlevel+1,pos+1);

}
vector<int> method3(Node* root){
    int l = 0 , r = 0;

    /*find length of the ans array by finding the pos of leftmost node & rightmostnode*/
    solve(root,0,l,r);


    vector<int> ans(r-l+1);
    vector<int> level(r-l+1,INT_MAX);

    tview(root,ans,level,0,-1*l);
    return ans;
}


int main(){
    cout<<"Enter the root node -> ";
    Node* root = buildTree();

    /*checking method 1*/
    method1(root);
    cout<<endl;

    /*checking method 2*/
    vector<int> res = method3(root);
    for(int &x:res){
        cout<<x<<" ";
    }
    return 0;
}