//Largest value in each level !!

//t.c in both method => O(n)
//s.c in both method => O(n)

#include<iostream>
#include<vector>
#include<queue>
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

Node* buildTree(){
    int n;
    cin>>n;

    if(n==-1) return NULL;

    Node* root = new Node(n);

    cout<<"Enter the left child of "<<n<<" -> "<<" ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> "<<" "; 
    root->right = buildTree();

    return root;
}


/*level order traversal method 1*/
vector<int> largestValue(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();
        int maxVal = INT_MIN;

        for(int i=0;i<size;i++){
            Node* temp = q.front();
            q.pop();

            maxVal = max(temp->data,maxVal);
            if(temp->left)q.push(temp->left);
            if(temp->right)q.push(temp->right);
        }
        ans.push_back(maxVal);
    }

    return ans;
}


/*method 2 DFS version*/
void solve(vector<int>& ans,int level,Node* root){
    if(root==NULL)return;

    if(level==ans.size()){
        ans.push_back(root->data);
    }else{
        ans[level] = max(ans[level],root->data);
    }

    //move to left
    solve(ans,level+1,root->left);
    //move to right;
    solve(ans,level+1,root->right);
}
vector<int> method2(Node* root){
    vector<int> ans;
    int level = 0;
    solve(ans,level,root);
    return ans;
}


int main(){
    cout<<"Enter the root node : -> "<<" ";
    Node* root = buildTree();

    cout<<endl;

    /*checking method 1*/
    vector<int> ans = largestValue(root);
    for(int &x:ans){
        cout<<x<<" ";
    }
    cout<<endl;


    /*checking method 2*/
    vector<int> ans1 = method2(root);
    for(int &x:ans1){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}


//                                  1
//                    2                         7                          
//         3                  6           8                9
// 4              5