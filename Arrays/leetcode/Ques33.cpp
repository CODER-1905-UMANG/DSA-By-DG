//leetcode => 268
#include<iostream>
#include<vector>
using namespace std;

int summation(vector<int> &nums){
    int n = nums.size();
    int actualSum = 0;
    for(int i=0;i<n;i++){
        actualSum += nums[i];
    }
    int expectedSum = n*(n+1)/2;
    return expectedSum - actualSum;
}

int XOR(vector<int> &nums){
    int xr = 0;
    for(int x:nums){
        xr ^= x;
    }
    for(int i=0;i<=nums.size();i++){
        xr ^= i;
    }
    return xr;
}
int main(){
    vector<int> nums = {0,1};
    cout<<summation(nums)<<endl;
    cout<<XOR(nums)<<endl;
    return 0;
}