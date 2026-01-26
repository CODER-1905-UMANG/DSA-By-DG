//duplicate parenthesis    -> gfg

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

bool isDuplicate(string s){
    int n = s.length();
    stack<char> st;
    for(char ch:s){
        //if closing bracket found
        if(ch==')'){
            //we found 
            if(st.top()=='('){
                return true; //yes it contains duplicate 
            }
            //removing chars b/w (&)
            while(st.top()!='('){
                st.pop();
            }
            st.pop();
        }else{
            //other than ) pushing all chars
            st.push(ch);
        }
    }
    return false;
}

int main(){
    string s = "((a+b))";
    cout<<isDuplicate(s)<<endl;
    return 0;
}