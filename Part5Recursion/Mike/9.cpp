//Permutation I -> leetcode 46

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//method 1
void solve(vector<int>& nums,vector<int>& temp,vector<vector<int>>& ans,unordered_set<int>& st){
    if(temp.size()==nums.size()){
        ans.push_back(temp);
        return;
    }

    for(int i=0;i<nums.size();i++){
        if(st.find(nums[i])!=st.end()){
            continue;
        }

        temp.push_back(nums[i]);
        st.insert(nums[i]);
        solve(nums,temp,ans,st);
        st.erase(nums[i]);
        temp.pop_back();
    }
}
vector<vector<int>> method1(vector<int>& nums){
    vector<vector<int>> ans;
    vector<int> temp;
    unordered_set<int> st;

    solve(nums,temp,ans,st);
    return ans;
}


//method 2
void solve2(vector<int>& nums,int idx,vector<vector<int>>& ans){
    if(idx==nums.size()){
        ans.push_back(nums);
        return;
    }

    for(int i=idx;i<nums.size();i++){
        swap(nums[i],nums[idx]);
        solve2(nums,idx+1,ans);
        swap(nums[i],nums[idx]);
    }
}
vector<vector<int>> method2(vector<int>& nums){
    vector<vector<int>> ans;
    solve2(nums,0,ans);
    return ans;
}


int main(){
    vector<int> nums = {1,2,3};
    vector<vector<int>> res  = method2(nums);

    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j];
        }
        cout<<endl;
    }
    return 0;
}