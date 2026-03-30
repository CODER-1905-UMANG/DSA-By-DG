//combination sum 

//ques kya hain aapko given h array of candidates and target integer , apko return krna h saare wo unique combination of candidates 
//whose sum is equal to target !!

#include<iostream>
#include<vector>
using namespace std;

//method 1 -> using for loop
void solve1(vector<int>& nums,int target,vector<vector<int>>& ans,vector<int>& temp,int idx){

    //base case
    if(target==0){
        ans.push_back(temp);
        return;
    }

    for(int i=idx;i<nums.size();i++){

        if(nums[i]>target) continue;

        temp.push_back(nums[i]);
        solve1(nums,target-nums[i],ans,temp,i);
        temp.pop_back();

    }
}
vector<vector<int>> method1(vector<int>& nums,int target){
    vector<vector<int>> ans;
    vector<int> temp;
    
    solve1(nums,target,ans,temp,0);
    return ans;
}


//method 2 ->  using khandani template of backtracking
void solve2(vector<int>& nums,int target,vector<vector<int>>& ans,vector<int>& temp,int idx){

    int n = nums.size();

    //base case
    if(target==0){
        ans.push_back(temp);
        return;
    }

    if(target<0 || idx>=n){
        return;
    }

    temp.push_back(nums[idx]);
    solve2(nums,target-nums[idx],ans,temp,idx); //reusing ya repeating + inclusion
    
    temp.pop_back(); //backtrack
    solve2(nums,target,ans,temp,idx+1); //exclusion

}
vector<vector<int>> method2(vector<int>& nums,int target){
    vector<vector<int>> ans;
    vector<int> temp;

    solve2(nums,target,ans,temp,0);
    return ans;
}



int main(){
    vector<int> nums = {2,3,6,7};
    int target = 7;
    vector<vector<int>> ans = method2(nums,target);

    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
