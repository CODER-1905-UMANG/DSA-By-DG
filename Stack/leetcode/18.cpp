//basic calculator 2 -> leetcode #227

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int calculate(string s){
    int n = s.length();
    stack<int> st;

    int number = 0;
    char sign  = '+';

    for(int i=0;i<n;i++){
        if(isdigit(s[i])){
            number = number*10 + (s[i]-'0');
        }
        if((!isdigit(s[i]) && s[i]!=' ') || i==n-1){
            if(sign == '+'){
                //push no to stack
                st.push(number);
            }
            else if(sign == '-'){
                //push no to stack
                st.push(-number);
            }else if(sign == '*'){
                int top = st.top();
                st.pop();
                st.push(top*number);
            }else{
                int top = st.top();
                st.pop();
                st.push(top/number);
            }
            sign = s[i];
            number = 0;
        }
    }

    int res = 0;
    while(!st.empty()){
        res += st.top();
        st.pop();
    }

    return res;
}



int main(){
    string s = "3+5/2";
    cout<<calculate(s)<<endl;
    return 0;
}