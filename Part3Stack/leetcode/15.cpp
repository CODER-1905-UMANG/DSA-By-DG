//longest valid parenthesis ->  #leetcode 32

#include<iostream>
#include<vector>
#include<stack>

using namespace std;

//using stack
int longestValidParen(string &s){
    int n = s.length();

    int maxLen = 0;
    stack<int> st;  //for storing indices
    st.push(-1);

    for(int i=0;i<n;i++){
        if(s[i]=='('){   //if open bracket comes??
            st.push(i);
        }else{
            st.pop();
            if(st.empty()){
                st.push(i);
            }else{
                maxLen = max(maxLen , i-st.top());
            }
        }
    }
    return maxLen;
}


//using dp
int lonValPar(string &s){
    int n = s.length();
    vector<int> dp(n,0);   //dp[i]->it is storing no of vali string upto i index

    int maxLen = 0;
    for(int i=1;i<n;i++){
        if(s[i]==')'){
            //case i -> "()"
            if(s[i-1]=='('){
                dp[i] = (i>=2) ? dp[i-2] + 2 : 2;
            }
            //case ii -> "((...))"
            else if(s[i-1]==')'){
                int prev = i-dp[i-1]-1;
                if(prev>=0 && s[prev]=='('){
                    dp[i] = dp[i-1] + 2;
                    if(prev-1 >= 0){
                        dp[i] += dp[prev-1];
                    }
                }
            }
        }
        maxLen = max(maxLen,dp[i]);
    }
    return maxLen;
}

//optimised method -> left then right traversal
int optimised(string &s){
    int n = s.length();

    int maxLen = 0;
    int left = 0,right = 0;

    //left traversal
    for(int i=0;i<n;i++){
        if(s[i]=='(') left++;
        else right++;
        if(left==right) maxLen = max(maxLen,2*right);
        else if(left<right){   //invalid reset to 0 !!
            left = right = 0;
        }
    }

    left = right = 0;
    //right traversal
    for(int i=n-1;i>=0;i--){
        if(s[i]=='(') left++;
        else right++;
        if(left==right) maxLen = max(maxLen,2*right);
        else if(left>right){ //invalid reset to 0!!
            left = right = 0;
        }
    }

    return maxLen;
}

int main(){
    string s = ")()())";
    cout<<longestValidParen(s)<<endl;
    cout<<lonValPar(s)<<endl;
    cout<<optimised(s)<<endl;
    return 0;
}