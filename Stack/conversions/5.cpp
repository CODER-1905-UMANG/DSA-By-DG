//postfix to prefix conversions !!

#include<iostream>
#include<stack>
using namespace std;

string postfixToPrefix(string &s){
    int n = s.length();

    stack<string> st;
    int i = 0;

    while(i<n){
        char ch = s[i];
        //operand
        if(isalnum(ch)){
            st.push(string(1,ch));
        }

        //operator
        else{
            string op2 = st.top();
            st.pop();
            string op1 = st.top();
            st.pop();

            string temp = ch + op1 + op2;
            st.push(temp);
        }

        i++;
    }

    return st.top();
}

int main(){
    string s = "ABC/-AK/L-*";
    cout<<postfixToPrefix(s)<<endl;
    return 0;
}