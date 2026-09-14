//print longest common subsequence 

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//printing LCS
int m , n;
void printLCS(string s1,string s2){
    m = s1.length();
    n = s2.length();

    vector<vector<int>> dp(m+1,vector<int> (n+1,-1));
    
    //intializing first row
    for(int col=0;col<=n;col++){
        dp[0][col] = 0;
    }

    //intializing first col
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
        else{
            if(dp[i-1][j] > dp[i][j-1]){
                i--;
            }else{
                j--;
            }
        }

    }

    reverse(res.begin(),res.end());
    cout<<res<<" ";
}

int main(){
    cout<<"Enter the string 1 -> ";
    string s1;
    cin>>s1;

    cout<<"Enter the string 2 -> ";
    string s2;
    cin>>s2;

    printLCS(s1,s2);
    return 0;
}