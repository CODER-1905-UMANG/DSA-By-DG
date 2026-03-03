//combination sum problem !! -> leetcode 39

#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int>& nums,int target,vector<vector<int>>& ans,vector<int>& temp,int idx){
    if(target==0){
        ans.push_back(temp);
        return;
    }

    if(idx==nums.size() || target<0){
        return;
    }

    //include
    temp.push_back(nums[idx]);
    solve(nums,target-nums[idx],ans,temp,idx);
    temp.pop_back();

    //exclude
    solve(nums,target,ans,temp,idx+1);
}
vector<vector<int>> combinationSum(vector<int>& nums,int target){
    vector<vector<int>> ans;
    vector<int> temp;
    int startingIdx = 0;

    solve(nums,target,ans,temp,startingIdx);
    return ans;
}
int main(){
    vector<int> nums = {2,3,6,7};
    int target = 7;
    vector<vector<int>> ans = combinationSum(nums,target);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}