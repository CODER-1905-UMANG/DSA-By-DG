//Permutations -> leetcode 46

#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int> nums,vector<vector<int>>& ans,vector<int>& temp,vector<bool>& visited){
    if(temp.size()==visited.size()){  //base case !!
        ans.push_back(temp);
        return;
    }

    for(int i=0;i<visited.size();i++){
        if(!visited[i]){
            temp.push_back(nums[i]);
            visited[i] = 1;

            solve(nums,ans,temp,visited);

            temp.pop_back();
            visited[i] = 0;
        }
    }
}
vector<vector<int>> generateAllPermutations(vector<int>& nums){
    int n = nums.size();
    vector<vector<int>> ans;
    vector<int> temp;
    vector<bool> visited(n,false);
    solve(nums,ans,temp,visited);
    return ans;
}



//method 2 -> without using temp & visited vector i.e any extra space !!

void solve2(vector<int>& arr,vector<vector<int>>& ans,int idx){
    if(idx==arr.size()){
        ans.push_back(arr);
        return;
    }

    for(int i=idx;i<arr.size();i++){
        swap(arr[i],arr[idx]);
        solve2(arr,ans,idx+1);
        swap(arr[i],arr[idx]);
    }
}
vector<vector<int>> method2(vector<int>& arr){
    vector<vector<int>> ans;
    solve2(arr,ans,0);
    return ans;
}

int main(){
    vector<int> nums = {1,2,3};
    // vector<vector<int>> res = generateAllPermutations(nums);

    vector<vector<int>> res = method2(nums);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }



    return 0;
}