//reverse krna h string ko using stack

#include<iostream>
#include<stack>
using namespace std;

string reverse(string s){
    stack<char> st;
    for(char ch:s){
        st.push(ch);
    }
    string ans;
    while(!st.empty()){
        char top = st.top();
        ans += top;
        st.pop();
    }
    return ans;
}


int main(){
    string s = "dhruv";
    cout<<reverse(s)<<endl;
    return 0;
}