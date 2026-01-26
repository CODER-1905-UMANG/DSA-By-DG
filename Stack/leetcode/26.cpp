//make the string Great -> leetcode #1544

#include<iostream>
#include<vector>
#include<algorithm>
#include<stack>

using namespace std;

//method 1 -> using stack
string makeGreat(string &s){
    stack<char> st;

    for(char ch:s){
        if(!st.empty() && abs(ch-st.top())==32){
            st.pop();
        }else{
            st.push(ch);
        }
    }

    string res = "";
    while(!st.empty()){
        res += st.top();
        st.pop();
    }
    reverse(res.begin(),res.end());
    return res;
}

//method 2 -> using string as a stack
string makeIt(string &s){
    string res = "";
    for(char ch:s){
        if(!s.empty() && abs(res.back() - ch)==32){
            res.pop_back();
        }else{
            res.push_back(ch);
        }
    }
    return res;
}

int main(){
    string s = "leEeetcode";
    cout<<makeGreat(s)<<endl;
    cout<<makeIt(s)<<endl;
    return 0;
}