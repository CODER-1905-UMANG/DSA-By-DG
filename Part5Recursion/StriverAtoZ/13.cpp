//combination sum -> III -> leetcode 216

#include<iostream>
#include<vector>
using namespace std;

void solve(int k,int target,vector<vector<int>>& ans,vector<int>& temp,int start){
    //base cases
    if(target==0 && temp.size()==k){
        ans.push_back(temp);
        return;
    }

    if(target<0 || temp.size()>k){
        return;
    }

    for(int i=start;i<=9;i++){
        temp.push_back(i);
        solve(k,target-i,ans,temp,i+1);
        temp.pop_back();
    }
}
vector<vector<int>> combinationSum(int k,int target){
    vector<vector<int>> ans;
    vector<int> temp;
    int start = 1;
    solve(k,target,ans,temp,start);
    return ans;
}

int main(){
    int k = 3 , target = 9;
    vector<vector<int>> ans = combinationSum(k,target);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
