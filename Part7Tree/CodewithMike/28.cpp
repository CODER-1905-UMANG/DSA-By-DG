//paths from Root with Sum 



#include<iostream>
#include<vector>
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

void solve(Node* root,int sum,int curr_sum,vector<int> temp,vector<vector<int>>& ans){
    if(root==NULL){
        return;
    }

    curr_sum += root->data;
    temp.push_back(root->data);

    if(curr_sum == sum){
        ans.push_back(temp);
    }

    solve(root->left,sum,curr_sum,temp,ans);
    solve(root->right,sum,curr_sum,temp,ans);
}
vector<vector<int>> printPath(Node* root,int sum){
    vector<vector<int>> ans;
    if(root==NULL){
        return ans;
    }

    solve(root,sum,0,{},ans);

    return ans;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();
    int sum;
    cin>>sum;
    vector<vector<int>> ans = printPath(root,sum);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}