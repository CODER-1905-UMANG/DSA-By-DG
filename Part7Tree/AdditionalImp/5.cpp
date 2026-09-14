/*vertical order traversal #leetcode987*/



#include<iostream>
#include<vector>
#include<queue>
#include<map>
#include<set>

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


vector<vector<int>> traversal(Node* root){
    vector<vector<int>> ans;
    if(root==NULL){
        return ans;
    }

    queue<pair<Node*,pair<int,int>>> q;
    q.push({root,{0,0}});

    map<int,map<int,multiset<int>>> mpp; // col -> row -> node value

    while(!q.empty()){
        Node* curr = q.front().first;

        int row = q.front().second.first;
        int col = q.front().second.second;

        q.pop();

        mpp[col][row].insert(curr->data);

        if(curr->left){
            q.push({curr->left,{row+1,col-1}});
        }

        if(curr->right){
            q.push({curr->right,{row+1,col+1}});
        }

    }

    for(auto &col:mpp){
        vector<int> temp;

        for(auto &row:col.second){
            temp.insert(temp.end(),row.second.begin(),row.second.end());
        }

        ans.push_back(temp);
    }

    return ans;

}

int main(){

    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    vector<vector<int>> ans = traversal(root);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}