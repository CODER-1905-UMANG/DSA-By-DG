//Binary string problem  -> consecutive ones are not allowed !! -> printing + counting 

#include<iostream>
#include<vector>
using namespace std;


//method 1
void solve1(int n,vector<string>& ans,string s,char prev){
    if(s.length() == n){
        ans.push_back(s);
        return;
    }

    //always place 0
    solve1(n,ans,s+'0','0');

    if(prev!='1'){
        solve1(n,ans,s+'1','1');
    }
}


//method 2
void solve2(int n,vector<string>& ans,string& curr,int idx){
    if(idx==n){
        ans.push_back(curr);
        return;
    }

    //always place '0'
    curr[idx] = '0';
    solve2(n,ans,curr,idx+1);

    //placing 1
    if(idx==0 || curr[idx-1]!='1'){
        curr[idx] = '1';
        solve2(n,ans,curr,idx+1);
    }
}

vector<string> binaryString(int n){
    vector<string> ans;
    string s(n,' ');
    solve2(n,ans,s,0);
    return ans;
}


/*counting total distinct binary string without consecutive 1's !!*/
int solve3(int n,vector<int>& dp){
    if(n==1) return 2;
    if(n==2) return 3;

    dp[1] = 2 , dp[2] = 3;

    for(int i=3;i<=n;i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}
int count(int n){
    vector<int> dp(n+1,-1);
    return solve3(n,dp);
}

int main(){
    int n = 4;

    vector<string> res = binaryString(n);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
    cout<<endl;

    cout<<count(n)<<endl;
    return 0;
}