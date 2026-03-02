//leetcode 2444 -> Count Subarrays With Fixed Bounds !!

#include<iostream>
#include<vector>
using namespace std;

long long fixedBoundSubarrays(vector<int> &nums,int minK,int maxK){
    int n = nums.size();

    int minPos = -1;
    int maxPos = -1;
    int culpritPos = -1;

    long long ans = 0;

    for(int i=0;i<n;i++){
        if(nums[i]<minK || nums[i]>maxK){
            culpritPos = i;
        }

        if(nums[i]==minK){
            minPos = i;
        }

        if(nums[i]==maxK){
            maxPos = i;
        }

        long long temp = min(minPos,maxPos) - culpritPos;
        
        ans += (temp<0) ? 0 : temp;
    }

    return ans;
}

int main(){
    vector<int> nums = {1,3,5,2,7,5};
    int minK = 1 , maxK = 5;
    cout<<fixedBoundSubarrays(nums,minK,maxK)<<endl;
    return 0;
}