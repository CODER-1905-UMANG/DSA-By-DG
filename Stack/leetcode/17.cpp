//basic calculator -> #leetcode 224

#include<iostream>
#include<vector>
#include<stack>

using namespace std;

int evaluate(string s){
    int n = s.length();

    int number = 0;
    int res = 0;
    int sign = 1;

    stack<int> st;

    for(int i=0;i<n;i++){
        if(isdigit(s[i])){
            number = number*10 + (s[i]-'0');
        }else if(s[i]=='+'){
            res += (sign*number);
            number = 0;
            sign = 1;
        }else if(s[i]=='-'){
            res += (sign*number);
            number = 0;
            sign = -1;
        }else if(s[i]=='('){
            st.push(res);
            st.push(sign);
            res = 0;
            number = 0;
            sign = 1;
        }else if(s[i]==')'){
            res += (number*sign);
            number = 0;
            
            int stack_sign = st.top();
            st.pop();
            int stack_res = st.top();
            st.pop();

            res = stack_res + res*stack_sign;
        }
    }

    res += number;
    return res;
}

int main(){
    string s ="(1+(4+5+2)-3)+(6+8)";
    cout<<evaluate(s)<<endl;
    return 0;
}
