//longest string chain -> leetcode 1048

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

static bool compareByLength(const string & a,const string &b){
    return a.length() < b.length();
}
bool checkSubsequence(string &a,string &b){
    if((b.length() - a.length())!= 1) return false;

    int i = 0 , j = 0;
    int m = a.length() , n = b.length();

    while(i<m && j<n){
        if(a[i]==b[j]) i++;
        j++;
    }

    return i==m;
}

//using top to down approach
int LIS(vector<string>& words,vector<vector<int>>& dp,int idx,int prev){
    if(idx>=words.size()){
        return 0;
    }

    if(prev!=-1 && dp[idx][prev]!=-1){
        return dp[idx][prev];
    }

    int take = 0;
    //take it
    if(prev==-1 || checkSubsequence(words[prev],words[idx])){
        take = 1 + LIS(words,dp,idx+1,idx);
    }

    int skip = LIS(words,dp,idx+1,prev);

    if(prev!=-1){
        dp[idx][prev] = max(skip,take);
    }

    return max(skip,take);
}
int method1(vector<string>& words){
    int n = words.size();

    sort(words.begin(),words.end(),compareByLength);

    vector<vector<int>> dp(n,vector<int> (n,-1));

    return LIS(words,dp,0,-1);
}


//method 2-> using bottom to up appraoch
int method2(vector<string>& words){
    int n = words.size();

    vector<int> dp(n,1);

    int maxLIS = 1;

    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(checkSubsequence(words[j],words[i])){
                dp[i] = max(dp[i],dp[j]+1);
                maxLIS = max(dp[i],maxLIS);
            }
        }
    }

    return maxLIS;
}

int main(){
    vector<string> words = {"a","b","ba","bca","bda","bdca"};
    cout<<method1(words)<<endl;
    cout<<method2(words)<<endl;
    return 0;
}