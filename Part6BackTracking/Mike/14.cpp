//combination sum IV

//ques kya hain ??
//ek array of numbers given hain ur ek target given h apko total no of ways nikalne hain to achieve target by taking numbers from array 
//and repeations of elements are allowed !!

#include<iostream>
#include<vector>
#include<cstring>
using namespace std;

//this is good method but give tle , therefore apply dp
int solve1(vector<int>& nums,int target,int idx,int t[201][1001]){

    //base case 
    if(target==0){
        return 1;
    }

    if(target<0 || idx>=nums.size()){
        return 0;
    }

    if(t[idx][target]!=-1) return t[idx][target];

    int take_idx = solve1(nums,target-nums[idx],0,t);
    int reject_idx = solve1(nums,target,idx+1,t);

    return t[idx][target] = take_idx + reject_idx;
}
int method1(vector<int>& nums,int target){
    int t[201][1001];
    memset(t,-1,sizeof(t));
    return solve1(nums,target,0,t);
}



//method 2
//now we will use dp to optimize the code
int solve2(vector<int>& nums,int target,vector<int>& dp){

    //base case
    if(target==0){
        return 1;
    }

    if(target<0){
        return 0;
    }

    if(dp[target]!=-1) return dp[target];

    int ans = 0;
    for(int &num:nums){
        ans += solve2(nums,target-num,dp);
    }
    return dp[target] = ans;
}
int method2(vector<int>& nums,int target){
    vector<int> dp(target+1,-1);
    return solve2(nums,target,dp);
}

int main(){
    vector<int> nums = {1,2,3};
    int target = 4;

    cout<<method1(nums,target)<<endl;
    cout<<method2(nums,target)<<endl;
    return 0;
}