//postfix to infix conversion

#include<iostream>
#include<stack>
using namespace std;

string postfixToInfix(string &s){
    string ans = "";
    stack<string> st;

    for(char ch:s){
        //operands
        if(isalnum(ch)){
            st.push(string(1,ch));
        }
        //operator
        else{
            string op2 = st.top();
            st.pop();
            string op1 = st.top();
            st.pop();

            string temp = "(" + op1 + ch + op2 + ")";
            st.push(temp);
        }
    }

    return st.top();
}

int main(){
    string s = "abc*+";
    cout<<postfixToInfix(s)<<endl;
    return 0;
}