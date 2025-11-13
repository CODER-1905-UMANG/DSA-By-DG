//leetcode => 487 
#include<iostream>
#include<vector>
using namespace std;

int maxOnes(vector<int> &nums){
    int n = nums.size();
    int left = 0 , right = 0;
    int zeroCnt = 0;
    int maxLen = 0;
    while(right<n){
        if(nums[right]==0){
            zeroCnt++;
        }
        while(zeroCnt>1){
            if(nums[left]==0){
                zeroCnt--;
            }
            left++;
        }
        maxLen = max(maxLen,right-left+1);
        right++;
    }
    return maxLen;
}

int main(){
    vector<int> nums = {1,0,1,1,0};
    cout<<maxOnes(nums)<<endl;
    return 0;
}
