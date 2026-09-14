//leetcode 300 -> LIS

#include<vector>
#include<iostream>
using namespace std;

int solve(vector<int>& nums,vector<vector<int>>& dp,int idx,int prev){
    if(idx>=nums.size()){
        return 0;
    }

    if(prev!=-1 && dp[idx][prev]!=-1){
        return dp[idx][prev];
    }

    int take = 0;
    if(prev==-1 || nums[prev]<nums[idx]){
        take = 1 + solve(nums,dp,idx+1,idx);
    }

    int skip = solve(nums,dp,idx+1,prev);

    if(prev!=-1){
        dp[idx][prev] = max(take,skip);
    }

    return max(take,skip);

}
int method1(vector<int>& nums){
    int n = nums.size();

    vector<vector<int>> dp(n+1,vector<int>(n+1,-1));

    return solve(nums,dp,0,-1);
}

int main(){
    vector<int> nums = {10,9,2,5,3,7,101,18};
    cout<<method1(nums)<<endl;
    return 0;
}