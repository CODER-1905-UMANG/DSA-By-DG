// perfect sum problem !! -> count all subsequences with sum k !!

#include<iostream>
#include<vector>
using namespace std;

//if i have to count total subsequences !!
int solve(vector<int>& nums,int idx,int sum){
    if(idx==nums.size()){
        return sum==0;
    }

    return solve(nums,idx+1,sum) + solve(nums,idx+1,sum-nums[idx]);
}
int countAllSubsequences(vector<int>& nums,int sum){
    return solve(nums,0,sum);
}


//if i have to store all subsequences 
void printAllSubsequences(vector<int>& nums,int idx,int sum,vector<int> temp,vector<vector<int>>& ans){
    if(idx==nums.size()){
        if(sum==0){
            ans.push_back(temp);
            return;
        }
        return;
    }

    //exclude
    printAllSubsequences(nums,idx+1,sum,temp,ans);

    //include
    temp.push_back(nums[idx]);
    printAllSubsequences(nums,idx+1,sum-nums[idx],temp,ans);
}

int main(){
    vector<int> nums = {2,5,6,1};
    int sum  = 8;
    cout<<countAllSubsequences(nums,sum)<<endl;

    vector<int> temp;
    vector<vector<int>> ans;
    printAllSubsequences(nums,0,sum,temp,ans);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}