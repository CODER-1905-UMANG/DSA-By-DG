//leetcode 2471 -> Minimum Number of Operations to Sort a binary Tree by level

#include<algorithm>
#include<queue>
#include<unordered_map>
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

int countOps(vector<int>& vec){
    int n = vec.size();
    int cnt = 0;

    vector<int> sortedVec(vec.begin(),vec.end());
    sort(sortedVec.begin(),sortedVec.end());

    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[vec[i]] = i;
    }

    for(int i=0;i<n;i++){
        if(vec[i]==sortedVec[i]){
            continue;
        }

        int idx = mpp[sortedVec[i]];
        mpp[vec[i]] = idx;
        mpp[vec[idx]] = i;
        swap(vec[i],vec[idx]);
        cnt++;
    }

    return cnt;

}
int noofOps(Node* root){
    if(root==NULL){
        return 0;
    }

    int cnt = 0;
    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();
        vector<int> vec;
        while(size--){
            Node* curr = q.front();
            q.pop();

            vec.push_back(curr->data);

            if(curr->left){
                q.push(curr->left);
            }

            if(curr->right){
                q.push(curr->right);
            }
        }

        cnt += countOps(vec);
    }

    return cnt;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    int count = noofOps(root);
    cout<<count<<endl;
    return 0;
}