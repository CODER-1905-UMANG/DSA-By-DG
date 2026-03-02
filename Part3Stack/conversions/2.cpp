//infix to prefix 
//steps 
//step 1 -> reverse krdo infix ko !!
//step 2 -> fir jo aya usme open bracket ko close bracket m change kro + vice versa !!
//step 3 -> ab isko postfix m bdaldo
//step 4 -> reverse krdo postfix expression ko yhai obtain expression prefix wala hoga !!

#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;

int precedence(char ch){
    if(ch == '^') return 3;
    else if((ch == '*') || (ch == '/')) return 2;
    else return 1;
}

bool rightAssociative(char ch){
    return ch == '^';
}

string infixToPostfix(string s){
    string ans = "";
    stack<char> st;

    for(char ch:s){
        if(isalnum(ch)){
            ans += ch;
        }

        else if(ch=='('){
            st.push(ch);
        }

        else if(ch==')'){
            while(!st.empty() && st.top()!='('){
                ans += st.top();
                st.pop();
            }
            st.pop();
        }

        else{
            while(!st.empty() && st.top()!='(' && 
            ((precedence(st.top())>precedence(ch)) || 
            ((precedence(st.top())==precedence(ch)) && rightAssociative(ch)))){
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

string infixToPrefix(string &s){
    string ans = "";

    //step1
    reverse(s.begin(),s.end());

    //step2
    int n = s.length();
    for(int i=0;i<n;i++){
        if(s[i]=='(') s[i] = ')';
        else if(s[i]==')') s[i] = '(';
    }

    //step3 
    ans = infixToPostfix(s);

    //step4
    reverse(ans.begin(),ans.end());

    return ans;
}

int main(){
    string s = "x+y*z/w+u";
    string ans = infixToPrefix(s);
    cout<<ans<<endl;
    return 0;
}