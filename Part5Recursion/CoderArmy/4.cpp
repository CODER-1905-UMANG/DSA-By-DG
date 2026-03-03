//target sum with repetitions !!
// You can reuse the same element multiple times
// 👉 Unlimited usage allowed

#include<iostream>
#include<vector>
using namespace std;

int solve(vector<int>& nums,int sum,int idx){
    if(sum==0){
        return 1;
    }

    if(idx==nums.size() || sum<0){
        return 0;
    }

    return solve(nums,sum,idx+1) + solve(nums,sum-nums[idx],idx);
}
int countAll(vector<int>& nums,int sum){
    return solve(nums,sum,0);
}

int main(){
    vector<int> nums = {2,3,4};
    int sum = 6;
    cout<<countAll(nums,sum)<<endl;

    return 0;
}