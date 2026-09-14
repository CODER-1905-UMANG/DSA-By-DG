//check if two nodes are cousin !!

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

void preorder(Node* root){
    if(root==NULL) return;

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

/*method 1 -> using BFS approach*/
bool method1(Node* root,int x,int y){
    if(root==NULL) return false;

    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        int size = q.size();
        
        bool foundX = false;
        bool foundY = true;
        for(int i=0;i<size;i++){
            Node* temp = q.front();
            q.pop();

            if(temp->data == x) foundX = true;
            if(temp->data == y) foundY = true;

            //check for siblings
            if(temp->left && temp->right){
                if(((temp->left->data == x) && (temp->right->data == y)) || ((temp->left->data == y) && (temp->right->data == x))){
                    return false;
                }
            }

            //push left child & right child
            if(temp->left) q.push(temp->left);
            if(temp->right) q.push(temp->right);
        }

        if(foundX && foundY) return true;
    }

    return false;

}



/*method 2 -> using DFS approach*/
void dfs(Node* root,Node* parent,int level,int x,int y,Node*& px,Node*& py,int& lx,int& ly){
    if(root==NULL) return;

    if(root->data == x){
        px = parent;
        lx = level;
    }

    if(root->data == y){
        py = parent;
        ly = level;
    }

    //left ko call
    dfs(root->left,root,level+1,x,y,px,py,lx,ly);

    //right ko call
    dfs(root->right,root,level+1,x,y,px,py,lx,ly);
}
bool method2(Node* root,int x,int y){
    if(root==NULL) return false;
    Node* px = NULL;
    Node* py = NULL;
    int lx = 0;
    int ly = 0;

    dfs(root,NULL,0,x,y,px,py,lx,ly);

    return (px != NULL && py != NULL && lx == ly && px != py);
}

int main(){

    cout<<"Enter the root node of the tree -> "<<" ";
    Node* root = buildTree();

    /*cheking for method 1*/
    cout<<method1(root,5,6)<<endl;

//                                1
//                2                             3
//     4                   5            6                 7
// 8        9         10        11   12     13       14        15

    /*checking for method 2*/
    cout<<method2(root,5,6);
    return 0;
}