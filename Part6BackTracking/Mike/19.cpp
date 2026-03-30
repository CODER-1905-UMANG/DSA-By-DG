//word break !! #leetcode 39

//ques kya hain ??
//apko ek string s given hain ur wordDict vector of string given hain 
//apko true return krna hain agr aap -> Can you split string into valid dictionary words?

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//it will give u TLE !!
bool solve1(string s,unordered_set<string>& st,int idx){
    if(idx>=s.length()){
        return true;
    }

    for(int i=idx;i<s.length();i++){
        string temp = s.substr(idx,i-idx+1);
        if(st.count(temp) && solve1(s,st,i+1)){
            return true;
        }   
    }

    return false;
}
bool method1(vector<string>& wordDict,string s){
    unordered_set<string> st;
    for(string &str:wordDict){
        st.insert(str);
    }

    return solve1(s,st,0);
}


//optimized version -> dp version
bool solve2(string& s,unordered_set<string>& st,vector<bool>& dp,int idx){
    int n = s.length();
    //base case
    if(idx>=n){
        return true;
    }

    if(dp[idx]!=-1) return dp[idx];

    string temp = "";
    for(int i=idx;i<n;i++){
        temp += s[i];
        if(st.count(temp) && solve2(s,st,dp,i+1)){
            return dp[idx] = true;
        }
    }

    return dp[idx] = false;
}
bool method2(vector<string>& wordDict,string s){
    int n = s.length();
    unordered_set<string> st(wordDict.begin(),wordDict.end());
    vector<bool> dp(n,-1);
    return solve2(s,st,dp,0);
}

int main(){
    vector<string> wordDict = {"leet","code"};
    string s = "leetcode";
    cout<<method2(wordDict,s)<<endl;
    return 0;
}
