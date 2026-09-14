//word break -> leetcode 140

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

int n;
unordered_set<string> st;
vector<vector<string>> dp;

vector<string> solve(string s,unordered_set<string>& st,int idx){
    if(idx==n){
        return {""};
    }

    if(!dp[idx].empty()){
        return dp[idx];
    }

    vector<string> ans;
    for(int l=1;l+idx<=n;l++){
        string temp = s.substr(idx,l);

        if(st.find(temp)!=st.end()){
            vector<string> rem = solve(s,st,idx+l);

            for(string &str:rem){
                if(str.empty()){
                    ans.push_back(temp);
                }else{
                    ans.push_back(temp + " " + str);
                }
            }
        }
    }

    return dp[idx] = ans;
}
vector<string> method1(string s,vector<string>& wordDict){
    n = s.length();

    for(string &x:wordDict){
        st.insert(x);
    }

    dp.resize(n);
    return solve(s,st,0);

}

int main(){
    string s = "catsanddog";
    vector<string> wordDict = {"cat","cats","and","sand","dog"};

    vector<string> res = method1(s,wordDict);
    for(string &str:res){
        cout<<str<<endl;
    }
    return 0;
}