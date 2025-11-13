//leetcode => 1
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
vector<int> twoSum(vector<int> nums,int target){
    int n = nums.size();
    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        int second = target - nums[i];
        if(mpp.find(second)!=mpp.end()){
            return {mpp[second],i};
        }
        mpp[nums[i]] = i;
    }
    return {0,0};
}
int main(){
    vector<int> nums = {2,7,11,15};
    vector<int> pairs = twoSum(nums,9);
    cout<<pairs[0]<<","<<pairs[1]<<endl;
    return 0;
}