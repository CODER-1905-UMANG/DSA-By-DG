//score of parenthesis -> leetcode #856

#include<iostream>
#include<vector>
#include<stack>

using namespace std;

//using stack
int score(string s){
    int n = s.length();

    stack<int> st;
    st.push(0);
    for(int i=0;i<n;i++){
        if(s[i]=='('){
            st.push(0);
        }else{
            int v = st.top();
            st.pop();

            int score = (v==0) ? 1 : 2*v;
            st.top() += score;
        }
    }

    return st.top();
}

//using depth
int parenScore(string s){
    int n = s.length();
    int depth = 0;

    int score = 0;
    for(int i=0;i<n;i++){
        if(s[i]=='('){
            depth++;
        }else{
            depth--;
            if(s[i-1]=='('){
                score += 1<<depth;
            }
        }
    }
    return score;
}

int main(){
    string s = "()()";
    cout<<score(s)<<endl;
    cout<<parenScore(s)<<endl;
    return 0;
}