//leetcode => 217
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

bool isDuplicate(vector<int> nums){
    int n = nums.size();
    unordered_set<int> seen;
    for(int num:nums){
        if(seen.count(num)){
            return true;
        }
        seen.insert(num);
    }
    return false;
}

int main(){
    vector<int> nums = {1,2,3,4};
    cout<<isDuplicate(nums);
    return 0;
}