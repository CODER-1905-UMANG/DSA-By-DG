//leetcode 1911 -> Maximum Alternating Subsequnce Sum

#include<iostream>
#include<vector>
using namespace std;

typedef unsigned long long ll;

//top to down approach
int solve(vector<int>& nums,vector<vector<ll>>& dp,int idx,bool flag){
    if(idx>=nums.size()){
        return 0;
    }

    if(dp[idx][flag]!=-1){
        return dp[idx][flag];
    }

    //skip
    int skip = solve(nums,dp,idx+1,flag);

    int val = nums[idx];
    if(!flag){
        val = -val;
    }

    //take
    int take = val + solve(nums,dp,idx+1,!flag);

    return dp[idx][flag] = max(skip,take);
}
int method1(vector<int>& nums){
    int n = nums.size();
    vector<vector<ll>> dp(n,vector<ll> (2,-1));
    bool isEven = true;

    return solve(nums,dp,0,isEven);
}


//method 2 -> bottom to up approach
//bhnchod na smjaye toh skip marna ek bar lecture dekhlena
long long method2(vector<int>& nums){
    int n = nums.size();

    vector<vector<long long>> dp(n+1,vector<long long> (2,0));

    for(int i=1;i<=n;i++){
        dp[i][0] = max(dp[i-1][0] , dp[i-1][1]-nums[i-1]);
        dp[i][1] = max(dp[i-1][1],dp[i-1][0]+nums[i-1]);
    }

    return max(dp[n][0],dp[n][1]);
}

int main(){
    vector<int> nums = {6,2,1,2,4,5};

    cout<<method1(nums)<<endl;
    cout<<method2(nums)<<endl;

    return 0;

}