//morris traversal !!

#include<iostream>
#include<algorithm>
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

    if(n==-1) return NULL;

    Node* root = new Node(n);

    //move to left
    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    //move to right
    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();

    return root;
}


/*morris inorder traversal*/
vector<int> inorder(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;

    Node* curr = root;

    while(curr){

        //left part doesnt exists
        if(!curr->left){
            ans.push_back(curr->data);
            curr = curr->right;
        }
        
        //left part exists
        else{

            Node* pred = curr->left;

            //find ip
            while(pred->right != NULL && pred->right != curr){
                pred = pred->right;
            }

            //if not traversed
            if(!pred->right){
                //create a link & move to the left
                pred->right = curr;
                curr = curr->left;
            }

            //if already traversed
            else{
                //remove the link , enter the data & move to the right
                pred->right = NULL;
                ans.push_back(curr->data);
                curr = curr->right;
            }
        }
    }

    return ans;
}


/*morris preorder traversal*/
vector<int> preorder(Node* root){
    vector<int> ans;
    if(root==NULL) return ans;

    Node* curr = root;

    while(curr){

        //left part does not exist
        if(!curr->left){
            //push the data && move to right
            ans.push_back(curr->data);
            curr = curr->right;
        }

        //if left part exist
        else{

            //find the ip
            Node* pred = curr->left;
            while(pred->right!=NULL && pred->right != curr){
                pred = pred->right;
            }

            //if not tarversed
            if(pred->right == NULL){
                //note down the data , then create a link & move to left
                ans.push_back(curr->data);
                pred->right = curr;
                curr = curr->left;
            }
            
            //if already tarversed
            else{
                //remove the link && move to right
                pred->right = NULL;
                curr = curr->right;
            }
        }
    }

    return ans;
}

/*morris postorder traversal*/
vector<int> posorder(Node* root){
    vector<int> ans;

    while(root){

        //right part exists
        if(root->right){

            Node* curr = root->right;

            while(curr->left && curr->left!=root){
                curr = curr->left;
            }

            //if already traversed
            if(curr->left == root){
                curr->left = NULL;
                root = root->left;
            }

            //if not traversed
            else{
                curr->left = root;
                ans.push_back(root->data);
                root = root->right;
            }
        }

        //right part does not exists
        else{
            ans.push_back(root->data);
            //move to simply to the left part
            root = root->left;
        }
    }

    reverse(ans.begin(),ans.end());

    return ans;
}



int main(){
    cout<<"Enter the root node of a tree -> ";
    Node* root = buildTree();

    /*checking the morris inorder traversal*/
    vector<int> res1 = inorder(root);
    for(int &x:res1){
        cout<<x<<" ";
    }
    cout<<endl;


    /*checking the morris inorder traversal*/
    vector<int> res2 = preorder(root);
    for(int &x:res2){
        cout<<x<<" ";
    }
    cout<<endl;

    /*checking the morris postorder traversal*/
    vector<int> res3 = posorder(root);
    for(int &x:res3){
        cout<<x<<" ";
    }
    cout<<endl;

    return 0;
}