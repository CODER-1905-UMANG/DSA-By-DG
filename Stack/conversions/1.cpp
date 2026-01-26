//infix to postfix conversion

#include<iostream>
#include<stack>
using namespace std;

int precedence(char op){
    if(op == '^') return 3;
    else if((op == '*') || (op == '/')) return 2;
    else return 1;
}

bool rightAssociativity(char op){
    return op=='^';
}

string infixToPostfix(string s){
    string ans = "";
    stack<char> st;

    for(char ch:s){
        //operand
        if(isalnum(ch)){
            ans += ch;
        }
        //opening bracket
        else if(ch=='('){
            st.push(ch);
        }
        //closing bracket
        else if(ch==')'){
            while(!st.empty() && st.top()!='('){
                ans += st.top();
                st.pop();
            }
            st.pop();
        }
        //operator
        else{
            while(!st.empty() && st.top()!='(' && 
            ((precedence(st.top())>precedence(ch)) || (precedence(st.top())==precedence(ch) && !rightAssociativity(ch)))){
                ans += st.top();
                st.pop();
            }
            st.push(ch);
        }

    }

    while(!st.empty()){
            ans += st.top();
            st.pop();
    }

    return ans;

}

int main(){
    string s = "a+b*c^d-e^f*g+h";
    string ans = infixToPostfix(s);
    cout<<ans<<endl;
    return 0;
}