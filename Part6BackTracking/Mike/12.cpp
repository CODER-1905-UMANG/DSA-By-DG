//combination sum II

//ques kya hain ??
//apko ek candidates vector given hain and target given hain , u have to find all unique combinations of candidates such that
//hr number ek bar hein use kr skte hain ur duplicates are not allowed !!

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


//method 1 -> using for loop
void solve1(vector<int>& candidates,int target,vector<vector<int>>& ans,vector<int>& temp,int idx){

    int n = candidates.size();

    //base case
    if(target==0){
        ans.push_back(temp);
        return;
    }

    for(int i=idx;i<n;i++){

        //skip the duplicates
        if(i>idx && candidates[i]==candidates[i-1]){
            continue;
        }

        if(candidates[i]>target) continue;

        temp.push_back(candidates[i]);
        solve1(candidates,target-candidates[i],ans,temp,i+1);
        temp.pop_back();
    }
}
vector<vector<int>> method1(vector<int>& candidates,int target){
    vector<vector<int>> ans;
    vector<int> temp;
    sort(candidates.begin(),candidates.end());
    solve1(candidates,target,ans,temp,0);
    return ans;
}


//method 2 -> using khandani backtracking approach !!
void solve2(vector<int>& candidates,int target,vector<vector<int>>& ans,vector<int>& temp,int idx){

    int n = candidates.size();

    //base case
    if(target == 0){
        ans.push_back(temp);
        return;
    }

    if(target<0 || idx>=n){
        return;
    }

    //inclusion
    temp.push_back(candidates[idx]);
    solve2(candidates,target-candidates[idx],ans,temp,idx+1);
    temp.pop_back(); //backtrack

    int i = idx + 1;
    while(i>idx && i<n && candidates[i]==candidates[i-1]){
        i++;
    }

    //exclusion
    solve2(candidates,target,ans,temp,i);
}
vector<vector<int>> method2(vector<int>& candidates,int target){
    vector<vector<int>> ans;
    vector<int> temp;
    sort(candidates.begin(),candidates.end());

    solve2(candidates,target,ans,temp,0);
    return ans;
}


int main(){
    vector<int> candidates = {10,1,2,7,6,1,5};
    int target = 8;

    vector<vector<int>> ans = method2(candidates,target);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}