//combonation sum II -> leetcode 40

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<int>& nums,int target,vector<vector<int>>& ans,vector<int>& temp,int idx){
    if(target==0){
        ans.push_back(temp);
        return;
    }

    if(target<0 || idx==nums.size()){
        return;
    }  

    //include
    temp.push_back(nums[idx]);
    solve(nums,target-nums[idx],ans,temp,idx+1);
    temp.pop_back();

    //exclude
    int i = idx+1;
    while(i<nums.size() && nums[i]==nums[i-1]){
        i++;
    }
    solve(nums,target,ans,temp,i);

}

vector<vector<int>> combinationSum(vector<int>& nums,int target){
    vector<vector<int>> ans;
    vector<int> temp;
    sort(nums.begin(),nums.end());
    int idx = 0;
    solve(nums,target,ans,temp,idx);
    return ans;
}
int main(){
    vector<int> nums = {10,1,2,7,6,1,5};
    int target = 8;
    vector<vector<int>> ans = combinationSum(nums,target);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}