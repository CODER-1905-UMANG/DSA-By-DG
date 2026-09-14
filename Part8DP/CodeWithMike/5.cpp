//house robber -> Leetcode 198

#include<vector>
#include<iostream>
using namespace std;


//top to down approach
int solve(vector<int>& nums,int idx,int n,vector<int>& dp){
    if(idx>=n){
        return 0;
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    int steal = nums[idx] + solve(nums,idx+2,n,dp);
    int skip = solve(nums,idx+1,n,dp);

    return dp[idx] = max(steal,skip);
}

//top to down approach -> CoderArmy
int solve1(vector<int>& nums,int idx,vector<int>& dp){
    if(idx==0){
        return nums[0];
    }

    if(idx==1){
        return max(nums[0],nums[1]);
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    return dp[idx] = max((nums[idx]+solve1(nums,idx-2,dp)),solve1(nums,idx-1,dp));
}
int method2(vector<int>& nums){
    int n = nums.size();
    vector<int> dp(n+1,-1);
    return solve1(nums,n-1,dp);
}
int method1(vector<int>& nums){
    int n = nums.size();
    vector<int> dp(n+1,-1);

    return solve(nums,0,n,dp);
}


//bottom to up approach
int method3(vector<int>& nums){
    int n = nums.size();

    vector<int> dp(n,0);

    dp[0] = nums[0];
    dp[1] = max(nums[0],nums[1]);

    for(int i=2;i<n;i++){
        dp[i] = max(dp[i-1],(nums[i]+dp[i-2]));
    }

    return dp[n-1];
}

int main(){
    vector<int> nums = {2,7,9,3,1};
    cout<<method1(nums)<<endl;
    cout<<method2(nums)<<endl;
    cout<<method3(nums)<<endl;
    return 0;
}