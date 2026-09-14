//left view + right view of binary tree !!
// #leetcode 199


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

Node* buildtree(){
    int n;
    cin>>n;

    if(n==-1) return NULL;

    Node* root =  new Node(n);
    
    //left
    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildtree();

    //right
    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildtree();

    return root;
}

/* method 1 -> using BFS approach */
vector<int> leftview(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();
        ans.push_back(q.front()->data);

        for(int i=0;i<size;i++){
            Node* temp = q.front();
            q.pop();

            if(temp->left) q.push(temp->left);
            if(temp->right) q.push(temp->right);
        }
    }

    return ans;
}

/*method 2-> using dfs approach (recursive approach)*/
void Lview(Node* root,vector<int>& ans,int level){
    if(root==NULL) return ;

    //visiting 1st time
    if(level==ans.size()){
        ans.push_back(root->data);
    }

    //moving to left
    Lview(root->left,ans,level+1);
    
    //moving to right
    Lview(root->right,ans,level+1);

}
vector<int> method2leftview(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;
    int level = 0;

    Lview(root,ans,level);

    return ans;
}



/*method 1 -> BFS approach*/
/*same as left view just put right child before left child*/
vector<int> rightview(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size  = q.size();
        ans.push_back(q.front()->data);

        for(int i=0;i<size;i++){
            Node* temp = q.front();
            q.pop();

            if(temp->right) q.push(temp->right);
            if(temp->left) q.push(temp->left);
        }
    }

    return ans;
}

/*method 2 -> dfs approach(recursive approach)*/
/*same as left view just exploring right child before left child */
void Rview(Node* root,vector<int>& ans,int level){
    if(root==NULL) return;

    if(level==ans.size()){
        ans.push_back(root->data);
    }

    //move to right
    Rview(root->right,ans,level+1);

    //move to left
    Rview(root->left,ans,level+1);
}
vector<int> method2rightView(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;

    int level = 0;
    Rview(root,ans,level);
    return ans;
}



int main(){

    cout<<"Enter the root node of the node :-> "<<" ";
    Node* root = buildtree();

    vector<int> res = method2leftview(root);
    cout<<"Left view ->  ";
    for(int &x:res){
        cout<<x<<" ";
    }
    cout<<endl;


    vector<int> res1 = method2rightView(root);
    cout<<"Right view ->  ";
    for(int &x:res1){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}