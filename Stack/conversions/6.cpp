//prefix to postfix conversion !!

#include<iostream>
#include<stack>
using namespace std;

string prefixToPostfix(string &s){
    int n = s.length();

    int i = n-1;
    stack<string> st;

    while(i>=0){
        char ch = s[i];

        //operands
        if(isalnum(ch)){
            st.push(string(1,ch));
        }

        //operator
        else{
            string op1 = st.top();
            st.pop();
            string op2 = st.top();
            st.pop();

            string temp = op1 + op2 + ch;
            st.push(temp);
        }

        i--;
    }

    return st.top();
}

int main(){
    string s = "*-A/BC-/AKL";
    cout<<prefixToPostfix(s)<<endl;

    return 0;
}