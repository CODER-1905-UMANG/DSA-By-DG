//leetcode => 18
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<vector<int>> optimal(vector<int> &nums){
    int n = nums.size();
    vector<vector<int>> ans;
    sort(nums.begin(),nums.end());
    for(int i=0;i<n-3;i++){
        if(i>0 && nums[i]==nums[i-1]) continue;
        for(int j=i+1;j<n-2;){
            int k = j+1 , l = n-1;
            while(k<l){
                int sum = nums[i] + nums[j] + nums[k] + nums[l];
                if(sum<0) k++;
                else if(sum>0) l--;
                else{
                    ans.push_back({nums[i],nums[j],nums[k],nums[l]});
                    k++,l--;
                    while(k<l && nums[k]==nums[k-1]) k++;
                }
            }
            j++;
            while(j<n-2 && nums[j]==nums[j-1]) j++; 
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {1,0,-1,0,-2,2};
    vector<vector<int>> res = optimal(nums);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j];
        }
        cout<<endl;
    }
    return 0;
}