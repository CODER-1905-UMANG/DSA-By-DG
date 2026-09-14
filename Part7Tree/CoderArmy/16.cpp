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

    if(n==-1) return NULL;

    Node* root = new Node(n);

    //left child
    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    //right child
    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();

    return root;
}


/*gfg solution of vertical order traversal in binary tree*/
void find(int &l,int &r,Node* root,int pos){
    if(root==NULL) return;

    l = min(l,pos);
    r = max(r,pos);

    //call for left
    find(l,r,root->left,pos-1);
    
    //call for right
    find(l,r,root->right,pos+1);
}
vector<int> method1(Node* root){

    /*finding left & right range*/
    int l = 0 , r = 0;
    find(l,r,root,0);


    vector<vector<int>> negative(abs(l)+1);
    vector<vector<int>> positive(r+1);

    queue<Node*> q;
    queue<int> index;
    q.push(root);
    index.push(0);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        int pos = index.front();
        index.pop();

        if(pos>=0){
            positive[pos].push_back(temp->data);
        }else{
            negative[abs(pos)].push_back(temp->data);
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

    vector<int> ans;

    //traverse the negative array
    for(int i=negative.size()-1;i>0;i--){
        for(int j=0;j<negative[i].size();j++){
            ans.push_back(negative[i][j]);
        }
    }

    //traverse the positive array
    for(int i=0;i<positive.size();i++){
        for(int j=0;j<positive[i].size();j++){
            ans.push_back(positive[i][j]);
        }
    }

    return ans;

}


/*leetcode solution of vertical order traversal of binary tree #leetcode 987*/

vector<vector<int>> method2(Node* root){
    vector<vector<int>> ans;
    if(root==NULL){
        return ans;
    }

    map<int,map<int,multiset<int>>> mpp;
    queue<pair<Node*,pair<int,int>>> q;

    q.push({root,{0,0}});

    while(!q.empty()){
        Node* temp = q.front().first;

        int col = q.front().second.first;
        int row = q.front().second.second;

        q.pop();

        mpp[col][row].insert(temp->data);

        if(temp->left){
            q.push({temp->left,{col-1,row+1}});
        }

        if(temp->right){
            q.push({temp->right,{col+1,row+1}});
        }
    }

    for(auto &colpair:mpp){
        vector<int> temp;
        for(auto &rowpair:colpair.second){
            temp.insert(temp.end(),rowpair.second.begin(),rowpair.second.end());
        }

        ans.push_back(temp);
    }

    return ans;


}

int main(){

    cout<<"Enter the root node of the tree -> ";
    Node* root = buildTree();

    /*checking method 1*/
    // vector<int> res = method1(root);
    // for(int &x:res){
    //     cout<<x<<" ";
    // }
    // cout<<endl;


    /*checking method 2*/
    vector<vector<int>> res2 = method2(root);
    for(int i=0;i<res2.size();i++){
        for(int &x:res2[i]){
            cout<<x<<" ";
        }
        cout<<endl;
    }

    return 0;
}