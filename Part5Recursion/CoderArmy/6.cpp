//permutation II -> leetcode 47

#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
using namespace std;

// void solve(vector<int> nums,vector<vector<int>>& ans,vector<int>& temp,vector<bool>& visited){
//     //base case
//     if(temp.size()==visited.size()){
//         ans.push_back(temp);
//         return;
//     }

//     for(int i=0;i<visited.size();i++){
//         if(visited[i]) continue;

//         //skip the duplicates
//         if(i>0 && nums[i]==nums[i-1] && !visited[i-1]){
//             continue;
//         }

//         temp.push_back(nums[i]);
//         visited[i] = 1;

//         solve(nums,ans,temp,visited);

//         temp.pop_back();
//         visited[i] = 0;
//     }
// }
// vector<vector<int>> getPermutations(vector<int>& nums){
//     int n = nums.size();
//     sort(nums.begin(),nums.end());
//     vector<vector<int>> ans;
//     vector<int> temp;
//     vector<bool> visited(n,false);
//     solve(nums,ans,temp,visited);
//     return ans;
// }

//method 1 -> using mapp of frequency !!
void solve1(vector<int> nums,vector<vector<int>>& ans,vector<int>& temp,unordered_map<int,int>& mpp){
    if(nums.size()==temp.size()){  //base case
        ans.push_back(temp);
        return;
    }

    for(auto& p:mpp){
        int num = p.first;
        int count = p.second;

        if(count == 0) continue;

        temp.push_back(num);
        p.second--;

        solve1(nums,ans,temp,mpp);

        temp.pop_back();
        p.second++;
    }
}
vector<vector<int>> method1(vector<int>& nums){
    int n = nums.size();

    unordered_map<int,int> mpp;
    for(int num:nums){
        mpp[num]++;
    }
    vector<vector<int>> ans;
    vector<int> temp;
    solve1(nums,ans,temp,mpp);
    return ans;
}


//method 2-> swapping method 
void solve2(vector<int>& nums,vector<vector<int>>& ans,int idx){
    if(idx==nums.size()){
        ans.push_back(nums);
        return;
    }

    unordered_set<int> unique_set;
    for(int i=idx;i<nums.size();i++){
        
        if(unique_set.find(nums[i])!=unique_set.end()) continue;

        unique_set.insert(nums[i]);
        swap(nums[i],nums[idx]);

        solve2(nums,ans,idx+1);

        swap(nums[i],nums[idx]);
    }
}
vector<vector<int>> method2(vector<int>& nums){
    vector<vector<int>> ans;
    solve2(nums,ans,0);
    return ans;
}


int main(){
    vector<int> nums = {1,1,2};
    vector<vector<int>> res = method2(nums);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}