//Permutations !! #leetcode 46

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//method 1
void solve1(vector<int>& nums,vector<vector<int>>& ans,vector<int>& temp,unordered_set<int>& st){

    //base case
    if(temp.size()==nums.size()){
        ans.push_back(temp);
        return;
    }

    for(int i=0;i<nums.size();i++){
        if(st.count(nums[i])) continue;

        st.insert(nums[i]);
        temp.push_back(nums[i]); //take it
        solve1(nums,ans,temp,st);

        st.erase(nums[i]);
        temp.pop_back();
    }
}
vector<vector<int>> method1(vector<int>& nums){
    vector<vector<int>> ans;
    vector<int> temp;
    unordered_set<int> st;
    solve1(nums,ans,temp,st);
    return ans;
}


//method 2
void solve2(vector<int>& nums,vector<vector<int>>& ans,int idx){

    //base case
    if(idx==nums.size()){
        ans.push_back(nums);
        return;
    }

    for(int i=idx;i<nums.size();i++){

        //swapping 
        swap(nums[i],nums[idx]);
        solve2(nums,ans,idx+1);
        swap(nums[i],nums[idx]); //backtrack !!
    }
}
vector<vector<int>> method2(vector<int>& nums){
    vector<vector<int>> ans;
    solve2(nums,ans,0);
    return ans;
}
int main(){
    vector<int> nums = {1,2,3};
    vector<vector<int>> ans = method2(nums);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}