//edit distance -> leetcode 72

#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int solve(string& s1,string& s2,int m,int n){
    if(m<0){
        return n+1;
    }

    if(n<0){
        return m+1;
    }

    if(s1[m]==s2[n]){
        return solve(s1,s2,m-1,n-1);
    }

    int insert = 1 + solve(s1,s2,m,n-1);
    int delet = 1 + solve(s1,s2,m-1,n);
    int replace = 1 + solve(s1,s2,m-1,n-1);

    return min({insert,delet,replace});
}
int method1(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    return solve(s1,s2,m-1,n-1);
}

int method2(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(m+1,vector<int> (n+1));

    for(int i=0;i<=m;i++){
        for(int j=0;j<=n;j++){
            if(i==0 || j==0){
                dp[i][j] = i + j;
            }

            else if(s1[i-1]==s2[j-1]){
                dp[i][j] = dp[i-1][j-1];
            }

            else{
                dp[i][j] = 1 + min({dp[i-1][j-1],dp[i-1][j],dp[i][j-1]});
            }
        }
    }

    return dp[m][n];
}



int main(){
    string word1 = "horse";
    string word2 = "ros";

    cout<<method1(word1,word2)<<endl;
    cout<<method2(word1,word2)<<endl;
    return 0;
}