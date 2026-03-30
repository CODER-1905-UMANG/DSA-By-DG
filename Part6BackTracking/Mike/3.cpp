//non-decreasing subsequences #leetcode 491!!

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

void solve(vector<int>& nums,vector<vector<int>>& ans,vector<int>& temp,int idx){
    int n = nums.size();

    //base case
    if(temp.size()>=2){
        ans.push_back(temp);
    }

    unordered_set<int> st;
    for(int i=idx;i<n;i++){

        if((!temp.empty() && temp.back()>nums[i]) || st.count(nums[i])){
            continue;
        }

        st.insert(nums[i]);

        temp.push_back(nums[i]); //take it
        solve(nums,ans,temp,i+1); //skip it
        temp.pop_back();
    }
}
vector<vector<int>> subsequences(vector<int>& nums){
    int n = nums.size();
    vector<vector<int>> ans;
    vector<int> temp;
    solve(nums,ans,temp,0);
    return ans;
}

int main(){
    vector<int> arr = {4,6,7,7};
    vector<vector<int>> ans = subsequences(arr);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}