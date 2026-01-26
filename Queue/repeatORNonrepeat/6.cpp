//leetcode 961 -> N-Repeated Element in size 2N array

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//method 1 -> using unordered set
int method1(vector<int> &nums){
        unordered_set<int> seen;
        for(int num:nums){
            if(seen.count(num)){
                return num;
            }
            seen.insert(num);
        }
        return -1;
}

//method 2 
int method2(vector<int> &nums){
    for(int i=2;i<nums.size();i++){
        if(nums[i]==nums[i-1] || nums[i]==nums[i-2]){
            return nums[i];
        }
    }
    return nums.back();
}

int main(){
    vector<int> nums = {2,1,2,5,3,2};
    cout<<method1(nums)<<endl;
    cout<<method2(nums)<<endl;
    return 0;
}