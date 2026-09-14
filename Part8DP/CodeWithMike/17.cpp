//Printing SCS -> leetcode 1092

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

string printSCS(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(m+1,vector<int> (n+1));

    for(int i=0;i<=m;i++){
        for(int j=0;j<=n;j++){
            if(i==0 || j==0){
                dp[i][j] = i+j;
            }

            else if(s1[i-1]==s2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            }

            else{
                dp[i][j] = 1 + min(dp[i-1][j],dp[i][j-1]);
            }
        }
    }

    string res = "";
    int i = m , j = n;

    while(i>0 && j>0){

        if(s1[i-1]==s2[j-1]){
            res.push_back(s1[i-1]);
            i--;
            j--;
        }

        else if(dp[i-1][j] < dp[i][j-1]){
            res.push_back(s1[i-1]);
            i--;
        }

        else{
            res.push_back(s2[j-1]);
            j--;
        }
    }

    while(i>0){
        res.push_back(s1[i-1]);
        i--;
    }

    while(j>0){
        res.push_back(s2[j-1]);
        j--;
    }

    reverse(res.begin(),res.end());

    return res;
}

//method 2 -> using LCS
string method2(string s1,string s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(m+1,vector<int> (n+1));

    for(int col=0;col<=n;col++){
        dp[0][col] = 0;
    }

    for(int row=0;row<=m;row++){
        dp[row][0] = 0;
    }

    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){

            if(s1[i-1]==s2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            }else{
                dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }

    string res = "";
    int i = m , j = n;

    while(i>0 && j>0){

        if(s1[i-1]==s2[j-1]){
            res.push_back(s1[i-1]);
            i--;
            j--;
        }

        else if(dp[i-1][j] > dp[i][j-1]){
            res.push_back(s1[i-1]);
            i--;
        }

        else{
            res.push_back(s2[j-1]);
            j--;
        }
    }

    while(i>0){
        res.push_back(s1[i-1]);
        i--;
    }

    while(j>0){
        res.push_back(s2[j-1]);
        j--;
    }

    reverse(res.begin(),res.end());
    return res;
}

int main(){
    string str1 = "abac";
    string str2 = "cab";

    cout<<printSCS(str1,str2)<<endl;

    cout<<method2(str1,str2);
    return 0;
}