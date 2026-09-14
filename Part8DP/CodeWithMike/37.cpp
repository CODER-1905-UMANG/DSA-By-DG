//target sum ->  leetcode 494

#include<iostream>
#include<vector>
using namespace std;

int count(vector<int>& nums,int target){
    int n = nums.size();

    vector<vector<int>> dp(n+1,vector<int> (target+1,0));

    //filling first col
    for(int row=0;row<=n;row++){
        dp[row][0] = 1;
    }

    //filling rest 
    for(int i=1;i<=n;i++){
        for(int j=0;j<=target;j++){
            int skip = dp[i-1][j];

            int take = 0;

            if(nums[i-1]<=j){
                take = dp[i-1][j-nums[i-1]];
            }

            dp[i][j] = skip + take;
        }
    }

    return dp[n][target];
}
int targetSum(vector<int>& nums,int target){
    int n = nums.size();

    int total = 0;
    for(int &x:nums){
        total += x;
    }

    //impossible
    if(abs(target) > total){
        return 0;
    }

    if((total+target)%2 != 0){
        return 0;
    }

    int mustSum = (total+target)/2;

    return count(nums,mustSum);
}


int main(){
    vector<int> nums = {1,1,1,1,1};
    int target = 5;
    cout<<targetSum(nums,target)<<endl;

    return 0;
}