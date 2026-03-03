//subset summ !!  -> kya h ques -> ques ke anadar hume hr possible subset ka sum nikalne hain !!

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void subsetSum(vector<int>& nums,int idx,int sum,vector<int>& temp,vector<pair<int,vector<int>>> &ans){
    
    //base case
    if(idx == nums.size()){
        ans.push_back({sum,temp});
        return;
    }

    //exclude;
    subsetSum(nums,idx+1,sum,temp,ans);

    //include
    temp.push_back(nums[idx]);
    subsetSum(nums,idx+1,sum+nums[idx],temp,ans);
    temp.pop_back();
}


//if duplicates present
void subsetSum2(vector<int>& nums,int idx,int sum,vector<int>& temp,vector<pair<int,vector<int>>> &ans){
    
    //base case
    if(idx == nums.size()){
        ans.push_back({sum,temp});
        return;
    }

    //include
    temp.push_back(nums[idx]);
    subsetSum2(nums,idx+1,sum+nums[idx],temp,ans);
    temp.pop_back();

    //exclude;
    int i = idx+1;
    while(i<nums.size() && nums[i]==nums[i-1]){
        i++;
    }
    subsetSum2(nums,i,sum,temp,ans);
}

int main(){
    vector<int> nums = {0,0, 2, 3, 5};
    sort(nums.begin(),nums.end());
    vector<pair<int,vector<int>>> ans;
    vector<int> temp;
    subsetSum2(nums,0,0,temp,ans);
    
    //print
    for(int i=0;i<ans.size();i++){
        cout<<ans[i].first<<" ->"<<" ";
        for(int j=0;j<ans[i].second.size();j++){
            cout<<ans[i].second[j]<<" ";
        }
        cout<<endl;

    }
    return 0;
}