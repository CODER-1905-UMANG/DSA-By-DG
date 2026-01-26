//prefix to infix conversion !!

#include<iostream>
#include<stack>
using namespace std;

string preToInfix(string &s){
    int n = s.length();
    stack<string> st;

    int i = n-1;
    while(i>=0){
        //operands
        if(isalnum(s[i])){
            st.push(string(1,s[i]));
        }
        //operator
        else{
            string op1 = st.top();
            st.pop();
            string op2 = st.top();
            st.pop();

            string temp = '(' + op1 + s[i] + op2 + ')';
            st.push(temp);
        }

        i--;
    }

    return st.top();
}

int main(){
    string s = "*-A/BC-/AKL";
    cout<<preToInfix(s)<<endl;
    return 0;
}