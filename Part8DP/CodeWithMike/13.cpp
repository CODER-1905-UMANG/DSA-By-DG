//leetcode 368 -> Largest Divisible Subset

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<int>& nums,vector<int>& result,vector<int>& temp,int idx,int prev){
    if(idx>=nums.size()){
        if(temp.size()>result.size()){
            result = temp;
        }

        return;
    }

    //taken
    if(prev==-1 || (nums[idx]%nums[prev])==0){
        temp.push_back(nums[idx]);
        solve(nums,result,temp,idx+1,idx);
        temp.pop_back();
    }

    //not_taken
    solve(nums,result,temp,idx+1,prev);
}
vector<int> method1(vector<int>& nums){
    int n = nums.size();

    vector<int> result;
    vector<int> temp;

    solve(nums,result,temp,0,-1);
    return result;
}


//method 2-> using bottom up approach
vector<int> method2(vector<int>& nums){
    int n = nums.size();

    sort(nums.begin(),nums.end());
    
    vector<int> dp(n,1);
    vector<int> prev_idx(n,-1);

    int maxL = 1;
    int last_idx_chosen = 0;

    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            
            if(nums[i]%nums[j]==0){

                if(dp[i] < (dp[j]+1)){
                    dp[i] = dp[j] + 1;
                    prev_idx[i] = j;
                }

                if(maxL < dp[i]){
                    maxL = dp[i];
                    last_idx_chosen = i;
                }
            }
        }
    }

    vector<int> res;
    while(last_idx_chosen!=-1){
        res.push_back(nums[last_idx_chosen]);
        last_idx_chosen = prev_idx[last_idx_chosen];
    }

    return res;


}

int main(){
    vector<int> nums = {1,2,4,8};
    vector<int> ans = method1(nums);
    for(int &x:ans){
        cout<<x<<" ";
    }

    cout<<endl;

    vector<int> res = method2(nums);
    for(int &x:res){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}