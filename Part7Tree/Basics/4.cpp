//Morris Inorder traversal !!
//T.C = O(n) && S.C = O(1)

#include<iostream>
#include<vector>
#include<algorithm>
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

    cout<<"Enter the left child of "<<n<<" -> ";
    root->left = buildTree();

    cout<<"Enter the right child of "<<n<<" -> ";
    root->right = buildTree();

    return root;
}

/*inorder morris traversal*/
vector<int> inorder(Node* root){
    vector<int> ans;
    Node* curr = root;

    while(curr!=NULL){

        if(curr->left == NULL){
            ans.push_back(curr->data);
            curr = curr->right;
        }else{

            //find ip
            Node* ip = curr->left;
            while(ip->right!=NULL && ip->right!=curr){
                ip = ip->right;
            }

            if(ip->right==NULL){
                ip->right = curr;
                curr = curr->left;
            }else{
                ip->right = NULL;
                ans.push_back(curr->data);
                curr = curr->right;
            }
        }
    }

    return ans;
}


/*preorder morris traversal*/
vector<int> preorder(Node* root){
    vector<int> ans;
    Node* curr = root;

    while(curr!=NULL){

        //if left does not exists
        if(curr->left == NULL){
            ans.push_back(curr->data);
            curr = curr->right;
        }else{

            //find the ip
            Node* ip = curr->left;
            while(ip->right!=NULL && ip->right!=curr){
                ip = ip->right;
            }

            if(ip->right==NULL){
                ans.push_back(curr->data);
                ip->right = curr;
                curr = curr->left;
            }else{
                ip->right = NULL;
                curr = curr->right;
            }
        }
    }

    return ans;
}


/*postOrder morris traversal*/
vector<int> postOrder(Node* root){
    vector<int> ans;
    Node* curr = root;

    //preorder => NLR   
    //posOrder => LRN -> NRL
    while(curr!=NULL){

        //if right doesn't exists !!
        if(curr->right == NULL){
            ans.push_back(curr->data);
            curr = curr->left;
        }

        else{

            //find ip
            Node* ip = curr->right;
            while(ip->left!=NULL && ip->left!=curr){
                ip = ip->left;
            }

            //first time visit
            if(ip->left == NULL){
                ans.push_back(curr->data);
                ip->left = curr;
                curr = curr->right;
            }else{
                ip->left = NULL;
                curr = curr->left;
            }
        }
    }

    reverse(ans.begin(),ans.end());
    return ans;
}

int main(){

    cout<<"Enter the root node : ";
    Node* root = buildTree();

    vector<int> res = inorder(root);
    for(int &x:res){
        cout<<x<<" ";
    }
    cout<<endl;

    vector<int> res1 = preorder(root);
    for(int &x:res1){
        cout<<x<<" ";
    }
    cout<<endl;


    vector<int> res2 = postOrder(root);
    for(int &x:res2){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}