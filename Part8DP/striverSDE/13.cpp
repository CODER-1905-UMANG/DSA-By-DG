//word break -> leetcode 139

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

int n;
unordered_set<string> st;

bool solve(string& s,int idx,vector<int>& dp){
    if(idx==n){
        return true;
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    for(int len=1;idx+len<=n;len++){
        string temp = s.substr(idx,len);

        if(st.find(temp)!=st.end() && solve(s,idx+len,dp)){
            return dp[idx] = true;
        }
    }

    return dp[idx] = false;
}
bool method1(string s,vector<string>& wordDict){
    n = s.length();

    for(string &x:wordDict){
        st.insert(x);
    }

    vector<int> dp(n+1,-1);

    return solve(s,0,dp);

}

int main(){
    string s = "catsandog";
    vector<string> wordDict = {"cats","dog","sand","and","cat"};

    cout<<method1(s,wordDict);
    return 0;
}