//evaluate reverse polish notation -> leetcode #150

#include<iostream>
#include<vector>
#include<stack>

using namespace std;

int evaluate(vector<string>& s){
    stack<long long> st;

    for(string &token:s){
        if(token == "+" || token == "-" || token == "*" || token == "/"){
            long long b = st.top();
            st.pop();

            long long a  = st.top();
            st.pop();

            long long res;

            if(token == "+") res = a+b;
            else if(token == "-") res = a-b;
            else if(token == "*") res = a*b;
            else res = a/b;

            st.push(res);
        }else{
            st.push(stoi(token));
        }
    }
    return (int)st.top();
}

int main(){
    vector<string> token = {"4","13","5","/","+"};
    cout<<evaluate(token)<<endl;
    return 0;
}