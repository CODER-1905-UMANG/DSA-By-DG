//target sum !!

#include<iostream>
#include<vector>
using namespace std;


bool isPossible(vector<int>& nums,int target,int idx){
    
    //base cases !!
    
    if(target==0){  //when possible!!
        return true;
    }

    if(idx==nums.size() || target<0){ //when not possible !!
        return false;
    }

    return isPossible(nums,target,idx+1) || isPossible(nums,target-nums[idx],idx+1);
}


int main(){
    vector<int> nums = {2,3,6};
    int target = 8;
    cout<<isPossible(nums,target,0)<<endl;
    return 0;
}