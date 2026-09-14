//leetcode 2096 -> Step-By-Step Directions From a Binary Tree Node to Another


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

//method 1 
Node* findLCA(Node* root,int p,int q){
    if(root==NULL){
        return NULL;
    }

    if(root->data==p || root->data==q){
        return root;
    }

    Node* leftN = findLCA(root->left,p,q);
    Node* rightN = findLCA(root->right,p,q);

    if(leftN!=NULL && rightN!=NULL){
        return root;
    }

    if(leftN==NULL){
        return rightN;
    }

    return leftN;
}

bool findPath(Node* LCA,int dest,string& path){
    if(LCA==NULL){
        return false;
    }

    if(LCA->data == dest){
        return true;
    }

    path.push_back('L');
    if(findPath(LCA->left,dest,path)){
        return true;
    }

    path.pop_back();

    //right
    path.push_back('R');
    if(findPath(LCA->right,dest,path)){
        return true;
    }

    path.pop_back();
    return false;
}
string method1(Node* root,int startValue,int endValue){
    Node* LCA = findLCA(root,startValue,endValue);

    string lcatoSrc = "";
    string lcatoDest = "";

    findPath(LCA,startValue,lcatoSrc);
    findPath(LCA,endValue,lcatoDest);

    string res = "";
    for(int i=0;i<lcatoSrc.length();i++){
        res.push_back('U');
    }

    res += lcatoDest;
    return res;
}


//method 2
string method2(Node* root,int startValue,int endValue){
    string roottoSrc = "";
    string roottoDest = "";

    findPath(root,startValue,roottoSrc);
    findPath(root,endValue,roottoDest);

    int l = 0;
    while(l<roottoSrc.length() && l<roottoDest.length() && roottoSrc[l]==roottoDest[l]){
        l++;
    }

    string res = "";
    for(int i=0;i<roottoSrc.length()-l;i++){
        res.push_back('U');
    }

    for(int i=l;i<roottoDest.length();i++){
        res.push_back(roottoDest[i]);
    }

    return res;
}

int main(){
    cout<<"Enter the root node of tree -> ";
    Node* root = buildTree();

    int start,end;
    cout<<"Enter the start value of node -> ";
    cin>>start;

    cout<<"Enter the end value of node -> ";
    cin>>end;

    //method 1 checking
    string ans = method1(root,start,end);
    cout<<ans<<endl;

    string ans2 = method2(root,start,end);
    cout<<ans2<<endl;
    return 0;
}