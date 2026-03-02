//basic calculator -> leetcode #772

#include<iostream>
#include<stack>

using namespace std;

long long solve(int &i,string &s){
    int n = s.length();

    long long number = 0;
    char sign = '+';
    stack<long long> st;


    while(i<n){
        char ch = s[i];
        if(isdigit(ch)){
            number = number*10 + (ch-'0');
        }

        if(ch=='('){
            i++;
            number = solve(i,s);
        }


        if((!isdigit(ch) && ch!=' ') || i==n-1){
            if(sign == '+'){
                st.push(number);
            }
            else if(sign == '-'){
                st.push(-number);
            }else if(sign == '*'){
                long long top = st.top();
                st.pop();
                st.push(top*number);
            }else if(sign=='/'){
                long long top = st.top();
                st.pop();
                st.push(top/number);        
            }

            if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
                sign = ch;
            number = 0;
        }

        if(ch == ')'){
            break;
        }

        i++;
    }

    long long res = 0;
    while(!st.empty()){
        res += st.top();
        st.pop();
    }

    return res;
}

int calculate(string &s){
    int i = 0;

    return (int)solve(i,s);
}

int main(){
    string s = "2*(3+4)";
    cout<<calculate(s)<<endl;

    return 0;
}