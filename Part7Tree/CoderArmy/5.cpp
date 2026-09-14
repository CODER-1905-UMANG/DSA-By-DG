//level order traversal in spiral form !!  -> leetcode 103

#include<iostream>
#include<vector>
#include<queue>
#include<stack>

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

    //left;
    cout<<"Enter the left Node of "<<n<<" -> "<<" ";
    root->left = buildTree();

    //right
    cout<<"Enter the right Node of "<<n<<" -> "<<" ";
    root->right = buildTree();

    return root;
}

void preorder(Node* root){
    if(root==NULL) return;

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);

}


/*method 1 -> using queue + vector*/
vector<vector<int>> method1(Node* root){
    vector<vector<int>> ans;
    if(root==NULL) return ans;

    queue<Node*> q;
    q.push(root);
    bool leftToRight = true;

    while(!q.empty()){
        int size = q.size();
        vector<int> temp(size);

        for(int i=0;i<size;i++){
            Node* curr = q.front();
            q.pop();

            //check left to right pushing or right to left pushing in queue
            int idx = leftToRight ? i : size-1-i;
            temp[idx] = curr->data;

            if(curr->left) q.push(curr->left);
            if(curr->right) q.push(curr->right);
        }
        leftToRight = !leftToRight;
        ans.push_back(temp);
    }

    return ans;
}


/*method 2 -> using two stacks*/
vector<vector<int>> method2(Node* root){
    vector<vector<int>> ans;
    stack<Node*> s1; //left to right
    stack<Node*> s2; //right to left
    s1.push(root);

    while(!s1.empty() || !s2.empty()){

        //process s1  -> left to right
        vector<int> vec1;
        while(!s1.empty()){
            Node* temp = s1.top();
            s1.pop();

            vec1.push_back(temp->data);

            if(temp->left) s2.push(temp->left);
            if(temp->right) s2.push(temp->right);

        }

        ans.push_back(vec1);

        //process s2 -> right to left traversal
        vector<int> vec2;
        while(!s2.empty()){
            Node* temp = s2.top();
            s2.pop();

            vec2.push_back(temp->data);

            if(temp->right) s1.push(temp->right);
            if(temp->left) s1.push(temp->left);
        }

        if(!vec2.empty()) ans.push_back(vec2);

    }

    return ans;
}


int main(){
    cout<<"Enter the root node of the tree -> "<<" ";
    Node* root = buildTree();

    preorder(root);
    cout<<endl;


    /*method 1 checking */
    // vector<vector<int>> res = method1(root);
    // for(int i=0;i<res.size();i++){
    //     for(int j=0;j<res[i].size();j++){
    //         cout<<res[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

        /*method 2 checking */
    vector<vector<int>> res = method2(root);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }


    return 0;
}