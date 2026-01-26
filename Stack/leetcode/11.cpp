//valid parenthesis ?? -> leetcode #20

#include<iostream>
#include<stack>
#include<string>
using namespace std;

bool isValid(string s){
    stack<int> st;
    for(char ch:s){
        if(ch=='(' || ch=='{' || ch=='['){
            st.push(ch);
        }else{
            if(st.empty()){
                return false;
            }else{
                if((st.top()=='(' && ch==')') || (st.top()=='[' && ch==']') || (st.top()=='{' && ch=='}')){
                    st.pop();
                }else{
                    return false;
                }
            }
        }
    }
    return st.empty();
}

int main(){

    string s = "()[]{}";
    cout<<isValid(s)<<endl;
    return 0;
}