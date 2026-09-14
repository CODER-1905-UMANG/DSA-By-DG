//LIS -> leetcode 300

#include<iostream>
#include<vector>
using namespace std;

//method 1->  using top to down approach
int solve(vector<int>& nums,vector<vector<int>>& dp,int idx,int prev){
    if(idx>=nums.size()){
        return 0;
    }

    if(prev!=-1 && dp[idx][prev]!=-1){
        return dp[idx][prev];
    }

    int take = 0;
    if(prev==-1 || nums[idx]>nums[prev]){
        take = 1 + solve(nums,dp,idx+1,idx);
    }

    int skip = solve(nums,dp,idx+1,prev);

    if(prev!=-1){
        dp[idx][prev] = max(skip,take);
    }

    return max(skip,take);
}
int method1(vector<int>& nums){
    int n = nums.size();

    vector<vector<int>> dp(n+1,vector<int> (n+1,-1));
    return solve(nums,dp,0,-1);
}

//method 2-> bottom up approach
int method2(vector<int>& nums){
    int n = nums.size();

    vector<int> dp(n,1);

    //here dp[i] -> length of longest increasing subsequence upto i index

    int maxLIS = 1;
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(nums[i]>nums[j]){
                dp[i] = max(dp[i],dp[j]+1);
                maxLIS = max(maxLIS,dp[i]);
            }
        }
    }

    return maxLIS;
}

int main(){
    vector<int> nums = {10,9,2,5,3,7,101,18};
    cout<<method1(nums)<<endl;
    cout<<method2(nums)<<endl;
    return 0;
}