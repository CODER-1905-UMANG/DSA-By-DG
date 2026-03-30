//word Break !!

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//backtracking + memoization approach
//t.c -> without memoization = O(2^n) && with memoization = O(n^2)
bool solve(string &s,unordered_set<string> &st,int idx,vector<int>& dp){
    //base case
    if(idx==s.length()){
        return true;
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    for(int len=1;idx+len<=s.length();len++){
        string temp = s.substr(idx,len);

        if(st.find(temp)!=st.end() && solve(s,st,idx+len,dp)){
            return dp[idx] = true;
        }
    }

    return dp[idx] = false;
}

bool method1(string& s,vector<string>& wordDict){
    unordered_set<string> st;
    for(string &s:wordDict){
        st.insert(s);
    }

    vector<int> dp(s.length(),-1);

    return solve(s,st,0,dp);

}


bool solve2(string& s,unordered_set<string>& st,vector<int>& dp,int idx){
    if(idx==s.length()){
        return true;
    }

    if(dp[idx]!=-1) return dp[idx];

    string temp = "";
    for(int i=idx;i<s.length();i++){
        temp += s[i];

        if(st.count(temp) && solve2(s,st,dp,i+1)){
            return dp[idx] = true;
        }
    }

    return dp[idx] = false;
}
bool method2(string &s,vector<string>& wordDict){
    unordered_set<string> st(wordDict.begin(),wordDict.end());
    vector<int> dp(s.length()+1,-1);

    return solve2(s,st,dp,0);
}

int main(){
    string s = "leetcode";
    vector<string> wordDict = {"leet","code"};

    cout<<method1(s,wordDict)<<endl;

    return 0;
}