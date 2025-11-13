//leetcode => 129
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

vector<int> hashmap(vector<int> &nums){
    int n = nums.size();
    vector<int> ans;
    unordered_map<int,int> mpp;
    for(int num:nums){
        mpp[num]++;
    }
    for(auto &it:mpp){
        if(it.second>n/3) ans.push_back(it.first);
    }
    return ans;
}

vector<int> optimal(vector<int> &nums){
    int n = nums.size();
    vector<int> ans;
    int count1 = 0, count2 = 0;
    int major1 = 0 , major2 = 0;
    for(int i=0;i<n;i++){
        if(nums[i]==major1){
            count1++;
        }
        else if(nums[i]==major2){
            count2++;
        }
        else if(count1==0){
            major1 = nums[i];
            count1++;
        }
        else if(count2==0){
            major2 = nums[i];
            count2++;
        }else{
            count1--,count2--;
        }
    }

    if(count1>n/3) ans.push_back(major1);
    if(count2>n/3) ans.push_back(major2);
    return ans;
}

int main(){
    vector<int> nums = {1,2};
    vector<int> result = optimal(nums);
    cout<<"["<<" "<<result[0]<<","<<result[1]<<" "<<"]";
    return 0;
}