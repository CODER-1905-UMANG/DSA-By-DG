//remove outer parenthesis

#include<iostream>
#include<stack>
using namespace std;


//using balanceCounter 
string rmv(string &s){
    int n = s.length();
    string ans = "";

    int balanceCounter = 0;
    for(char ch:s){
        if(ch=='('){
            if(balanceCounter>0){
                ans += ch;
            }
            balanceCounter++;
        }else{
            balanceCounter--;
            if(balanceCounter>0){
                ans += ch;
            }
        }
    }
    return ans;
}

//using stack
string outerrmv(string &s){
    int n = s.length();
    string ans = "";

    stack<int> st;
    for(char ch:s){
        if(ch=='('){
            if(!st.empty()){
                ans += ch;
            }
            st.push(ch);
        }else{
            st.pop();
            if(!st.empty()){
                ans += ch;
            }
        }
    }
    return ans;
}
int main(){
    string s = "(()())(())";
    cout<<rmv(s)<<endl;
    cout<<outerrmv(s)<<endl;
    return 0;
}
