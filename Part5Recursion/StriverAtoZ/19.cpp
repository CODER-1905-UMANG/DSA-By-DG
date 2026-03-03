//word break  -> leetcode 139
//bhai pura dp ka ques hain dp m smjna ise !!
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//this method 1 ->  will give tle on leetcode
bool solve(string s,unordered_set<string> words){
    if(s.size()==0){
        return true;
    }

    for(int i=0;i<s.length();i++){
        string part = s.substr(0,i+1);

        if(words.count(part)){
            if(solve(s.substr(i+1),words)) return true;
        }
    }

    return false;
}


//method 2 -> optimised one !!
bool solve2(string s,int idx,unordered_set<string> words,vector<int>& dp){
    
    if(idx == s.length()){  //base case
        return true;
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    for(int l=1;idx+l<=s.length();l++){
        string part = s.substr(idx,l);
        if(words.count(part) && solve2(s,idx+l,words,dp)){
            return dp[idx] = 1;
        }
    }

    return dp[idx] = 0;
}

bool wordBreak(string s,vector<string> wordDict){
    unordered_set<string> words(wordDict.begin(),wordDict.end());
    vector<int> dp(s.length(),-1);
    // return solve(s,words); //method 1
    return solve2(s,0,words,dp);  //method 2
}




int main(){
    string s = "takeuforward";
    vector<string> wordDict = {"take" , "forward" , "you", "u"};
    cout<<wordBreak(s,wordDict);
    return 0;

}