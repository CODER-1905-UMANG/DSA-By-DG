///House Robber II -> Leetcode 213

#include<iostream>
#include<vector>
using namespace std;

//method 1-> coderwith mike top to down approach
int solve(vector<int>& nums,int n,int idx,vector<int>& dp){
    if(idx>n){
        return 0;
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    int steal = nums[idx] + solve(nums,n,idx+2,dp);
    int skip = solve(nums,n,idx+1,dp);

    return dp[idx] = max(steal,skip);
}
int method1(vector<int>& nums){
    int n = nums.size();

    //base case
    if(n==1) return nums[0];
    if(n==2) return max(nums[0],nums[1]);
    vector<int> dp1(n,-1);
    vector<int> dp2(n,-1);

    //exclude last house
    int start_from_one = solve(nums,n-2,0,dp1);

    //exclude first house
    int start_from_second = solve(nums,n-1,1,dp2);

    return max(start_from_one,start_from_second);
}


//method 2-> coder army top to bottom up approach
int solve1(vector<int>& nums,int currIdx,int startIdx,vector<int>& dp){
    if(currIdx<startIdx){
        return 0;
    }
    
    if(currIdx==startIdx){
        return nums[currIdx];
    }

    if(dp[currIdx]!=-1){
        return dp[currIdx];
    }

    //steal
    int steal = nums[currIdx] + solve1(nums,currIdx-2,startIdx,dp);
    
    //skip
    int skip = solve1(nums,currIdx-1,startIdx,dp);

    return dp[currIdx] = max(skip,steal);
}
int method2(vector<int>& nums){
    int n = nums.size();

    vector<int> dp1(n,-1);
    vector<int> dp2(n,-1);
    //exclude last house
    int takeFirst = solve1(nums,n-2,0,dp1);
    int takeLast = solve1(nums,n-1,1,dp2);

    return max(takeFirst,takeLast);
}


//method 3 -> bottom to up approach
int method3(vector<int>& nums){
    int n = nums.size();

    vector<int> arr1(n-1);
    for(int i=0;i<n-1;i++){
        arr1[i] = nums[i];
    }

    vector<int> arr2(n-1);
    for(int i=1;i<n;i++){
        arr2[i-1] = nums[i];
    }

    //skip the last 
    arr1[1] = max(arr1[0],arr1[1]);
    for(int i=2;i<arr1.size();i++){
        arr1[i] = max(arr1[i-1],arr1[i-2]+arr1[i]);
    }

    //skip the first
    for(int i=2;i<arr2.size();i++){
        arr2[i] = max(arr2[i-1],arr2[i-2]+arr2[i]);
    }

    return max(arr1[arr1.size()-1],arr2[arr2.size()-1]);
}

int main(){
    vector<int> nums = {2, 2, 3, 1, 2};
    cout<<method1(nums)<<endl;
    cout<<method2(nums)<<endl;
    cout<<method3(nums)<<endl;
    return 0;
}