//the number of beautiful subsets !! #leetcode 2597

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

void solve(vector<int>& nums,int k,vector<vector<int>>& ans,vector<int>& temp,int idx,unordered_map<int,int>& st){
    
    int n = nums.size();

    //base case
    if(idx>=n){
        ans.push_back(temp);
        return;
    }

    //not take
    solve(nums,k,ans,temp,idx+1,st);

    //take
    if(!st[nums[idx]+k] && !st[nums[idx]-k]){
        st[nums[idx]]++;
        temp.push_back(nums[idx]);
        solve(nums,k,ans,temp,idx+1,st);
        temp.pop_back();
        st[nums[idx]]--;
    }
}
vector<vector<int>> beautifulSubsets(vector<int>& nums,int k){
    vector<vector<int>> ans;
    vector<int> temp;
    unordered_map<int,int> st;
    solve(nums,k,ans,temp,0,st);
    return ans;
}



//if u have to only count the beautiful subsets only as given on leetcode !!
void cnt(vector<int>& nums,int k,int& res,unordered_map<int,int>& mpp,int idx){

    int n = nums.size();

    //base case
    if(idx>=n){
        res++;
        return;
    }

    //not_take
    cnt(nums,k,res,mpp,idx+1);

    //take
    if(!mpp[nums[idx]-k] && !mpp[nums[idx]+k]){
        mpp[nums[idx]]++;
        cnt(nums,k,res,mpp,idx+1);
        mpp[nums[idx]]--;
    }
}
int countBeautiful(vector<int>& nums,int k){
    int res = 0;
    unordered_map<int,int> mpp;
    cnt(nums,k,res,mpp,0);
    return res-1;
}


int main(){
    vector<int> nums = {2,4,6};
    int k = 2;

    cout<<countBeautiful(nums,k)<<endl;
    cout<<endl;

    vector<vector<int>> ans = beautifulSubsets(nums,k);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}