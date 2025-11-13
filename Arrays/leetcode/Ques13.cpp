//leetcode => 287
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
int Method1(vector<int> nums){
    int n = nums.size();
    unordered_set<int> seen;
    for(int num:nums){
        if(seen.count(num)){
            return num;
        }
        seen.insert(num);
    }
}

int Method2(vector<int> nums){
    int n = nums.size();
    int low = 1 , high = n-1,ans = 0;
    while(low<=high){
        int mid = low + (high - low)/2;
        int count = 0;
        for(int i=0;i<n;i++){
            if(nums[i]<=mid){
                count++;
            }
        }
        if(count<=mid){
            low = mid+1;
        }else{
            ans = mid;
            high = mid-1;
        }
    }
    return ans;
}
//MEthod 3 => bIT MANIPULATION => Just fucking damn brain roaster skipped it
//floyd cycle detection method
int Method4(vector<int> nums){
    int n = nums.size();
    int slow = nums[0] , fast = nums[0];
    do{
        slow = nums[slow];
        fast = nums[nums[fast]];
    }while(slow!=fast);

    slow = nums[0];
    while(slow!=fast){
        slow = nums[slow];
        fast = nums[fast];
    }
    return slow;
}
int main(){
    vector<int> nums = {3,1,3,4,2};
    cout<<Method4(nums)<<endl;
    return 0;
}