/*binary tree from String*/ 
/*leetcode 536*/



#include<iostream>
#include<vector>
#include<cctype>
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


/*method 1 -> bracket matching T.C = O(n2)*/
int findClosing(string& s,int l){
    int cnt = 0;
    for(int i=l;i<s.length();i++){
        if(s[i]=='('){
            cnt++;
        }

        else if(s[i]==')'){
            cnt--;
        }

        if(cnt==0){
            return i;
        }
    }

    return -1;
}
Node* solve(string& s,int l,int r){
    if(l>r){
        return NULL;
    }

    int num = 0;
    while(l<=r && isdigit(s[l])){
        num = num*10 + (s[l]-'0');
        l++;
    }

    Node* root = new Node(num);

    if(l<=r && s[l]=='('){
        int mid = findClosing(s,l);

        root->left = solve(s,l+1,mid-1);

        l = mid+1;

        if(l<=r && s[l]=='('){
            mid = findClosing(s,l);

            root->right = solve(s,l+1,mid-1);
        }
    }

    return root;
}

Node* method1(string& s){
    int l = 0;
    int r = s.length()-1;
    return solve(s,l,r);
}


/*method 2 -> indexing T.C = O(n)*/

Node* solve2(string& s,int& i){
    if(i >= s.size()){
        return NULL;
    }


    int num = 0;
    while(i<s.size() && isdigit(s[i])){
        num = num*10 + s[i]-'0';
        i++;
    }

    Node* root = new Node(num);

    /*left substree*/
    if(i<s.size() && s[i]=='('){
        i++ ; //skip the (

        if(i<s.size() && s[i]!=')'){
            root->left = solve2(s,i);
        }

        i++; //skip the )
    }

    /*right subtree*/
    if(i<s.size() && s[i]=='('){
        i++;

        if(i<s.size() && s[i]!=')'){
            root->right = solve2(s,i);
        }

        i++;
    }

    return root;
}
Node* method2(string &s){
    int i = 0;
    return solve2(s,i);
}


void inorder(Node* root){
    if(root==NULL){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main(){

    string s = "4(2(3)(1))(6(5))";
    Node* root = method1(s);
    inorder(root);

    cout<<endl; 

    Node* root1 = method2(s);
    inorder(root);
    return 0;
}