//Permutation II

#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>
#include<algorithm>
using namespace std;

//method 1 
void solve1(int n,vector<vector<int>>& ans,vector<int>& temp,unordered_map<int,int>& mpp){

    //base case
    if(temp.size()==n){
        ans.push_back(temp);
        return;
    }

    for(auto &it:mpp){

        if(it.second == 0) continue;
        //take it 
        temp.push_back(it.first);
        it.second--;

        solve1(n,ans,temp,mpp); //explore further

        temp.pop_back();
        it.second++;
    }
}
vector<vector<int>> method1(vector<int>& arr){
    int n = arr.size();
    sort(arr.begin(),arr.end());

    vector<vector<int>> ans;
    vector<int> temp;
    unordered_map<int,int> mpp;
    for(int &num:arr){
        mpp[num]++;
    }

    solve1(n,ans,temp,mpp);
    return ans;

}



//method 2
void solve2(vector<int>& nums,vector<vector<int>>& ans,int idx){

    //base case
    if(idx==nums.size()){
        ans.push_back(nums);
        return;
    }

    unordered_set<int> st;
    for(int i=idx;i<nums.size();i++){

        if(st.count(nums[i])) continue;

        st.insert(nums[i]);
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
    vector<vector<int>> ans = method2(nums);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}