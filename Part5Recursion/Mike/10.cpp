//permutations II -> leetcode 46

#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>
using namespace std;

//method 1
void solve(int n,vector<int>& temp,unordered_map<int,int>& mpp,vector<vector<int>>& ans){
    if(temp.size()==n){
        ans.push_back(temp);
        return;
    }

    for(auto& it: mpp){
        if(it.second == 0){
            continue;
        }

        temp.push_back(it.first); //do
        it.second--;
        
        solve(n,temp,mpp,ans); //explore

        temp.pop_back(); //undo
        it.second++; 
    }

}
vector<vector<int>> method1(vector<int>& nums){
    int n = nums.size();
    vector<vector<int>> ans;
    vector<int> temp;
    unordered_map<int,int> mpp;

    for(int num:nums){
        mpp[num]++;
    }

    solve(n,temp,mpp,ans);
    return ans;
}


//method 2
void solve2(vector<int>& nums,int idx,vector<vector<int>>& ans){
    if(idx==nums.size()){
        ans.push_back(nums);
        return;
    }

    unordered_set<int> st;
    for(int i=idx;i<nums.size();i++){
        if(st.find(nums[i])!=st.end()){
            continue;
        }

        st.insert(nums[i]);
        swap(nums[idx],nums[i]); //do
        solve2(nums,idx+1,ans); //explore
        swap(nums[idx],nums[i]); //undo

    }
}
vector<vector<int>> method2(vector<int>& nums){
    vector<vector<int>> ans;
    solve2(nums,0,ans);
    return ans;
}

int main(){
    vector<int> nums = {1,1,2};
    vector<vector<int>> res = method2(nums);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j];
        }
        cout<<endl;
    }
    return 0;
}