//LIS -> leetcode 300 -> using patience sorting 
//t.c = O(nlogn) -> most optimised approach

#include<iostream>
#include<vector>
using namespace std;

int patienceSorting(vector<int>& nums){
    int n = nums.size();

    vector<int> sorted;

    for(int i=0;i<n;i++){
        auto it = lower_bound(sorted.begin(),sorted.end(),nums[i]);

        if(it==sorted.end()){
            sorted.push_back(nums[i]);
        }else{
            *it = nums[i];
        }
    }

    return sorted.size();
}
int main(){
    vector<int> nums = {10,9,2,5,3,7,101,18};
    cout<<patienceSorting(nums)<<endl;
    return 0;
}