//min remove to make valid parenthesis

#include<iostream>
#include<stack>
#include<algorithm>
#include<unordered_set>
#include<vector>

using namespace std;

//using stack
string minRmv(string &s){
    int n = s.length();
    stack<int> st;
    unordered_set<int> rmvIdx;  //wo saare idx mark kr lo jo htane h hume is set m

    for(int i=0;i<n;i++){
        if(s[i]==')'){
            if (st.empty())
            {
                rmvIdx.insert(i);
            }else{
                st.pop();
            }
        }else if(s[i]=='('){
            st.push(i);
        }
    }

    while(!st.empty()){
        rmvIdx.insert(st.top());
        st.pop();
    }

    //ab mereko ek loop chlana h 
    string res = "";
    for(int i=0;i<n;i++){
        if(rmvIdx.find(i)==rmvIdx.end()){
            res.push_back(s[i]);
        }
    }

    return res;
}


//left->right tarversal then right->left traversal
string minRMV(string &s){
    int n = s.length();

    //left->right => for removing closeBracket
    int openBracket = 0;
    string temp = "";
    for(int i=0;i<n;i++){
        if(s[i]>='a' && s[i]<='z'){
            temp.push_back(s[i]);
        }
        else if(s[i]=='('){
            temp.push_back(s[i]);
            openBracket++;
        }else if(s[i]==')'){
            if(openBracket>0){
                temp.push_back(s[i]);
                openBracket--;
            }
        }
    }

    //right->left traversal
    int closeBracket = 0;
    string res = "";
    for(int i=temp.size()-1;i>=0;i--){
        if(temp[i]>='a' && temp[i]<='z'){
            res.push_back(temp[i]);
        }
        else if(temp[i]==')'){
            res.push_back(temp[i]);
            closeBracket++;
        }else if(temp[i]=='('){
            if(closeBracket>0){
                res.push_back(temp[i]);
                closeBracket--;
            }
        }
    }

    reverse(res.begin(),res.end());
    return res;
}


int main(){
    string s = "lee(t(c)o)de)";
    cout<<minRmv(s)<<endl;
    cout<<minRMV(s);
    return 0;
}