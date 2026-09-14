//Partition Equal Subset Sum -> leetcode 416

#include<iostream>
#include<vector>
using namespace std;

bool subsetSum(vector<int>& nums,int sum){
    int n = nums.size();

    vector<vector<bool>> dp(n+1,vector<bool> (sum+1,false));

    //filling first column
    for(int row=0;row<=n;row++){
        dp[row][0] = true;
    }

    //filling rest col
    for(int i=1;i<=n;i++){
        for(int j=1;j<=sum;j++){

            bool take = false;

            bool skip = dp[i-1][j];

            if(nums[i-1] <= j){
                take = dp[i-1][j-nums[i-1]];
            }

            dp[i][j] = skip || take;
        }
    }

    return dp[n][sum];
}

bool partitionProblem(vector<int>& nums){
    int n = nums.size();

    int totalSum = 0;
    for(int &x:nums){
        totalSum += x;
    }

    if(totalSum%2 != 0){
        return false;
    }

    totalSum = totalSum/2;
    return subsetSum(nums,totalSum);
}

int main(){
    vector<int> nums = {1,2,3,5};
    cout<<partitionProblem(nums)<<endl;
    return 0;
}