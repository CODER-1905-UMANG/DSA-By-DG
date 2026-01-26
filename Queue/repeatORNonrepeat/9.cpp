//leetcode -> 287 find the duplicate number

#include<iostream>
#include<vector>
using namespace std;

int method1(vector<int> &nums){
    int n = nums.size();
    int slow = 0;
    int fast = 0;
    do{
        slow = nums[slow];
        fast = nums[nums[fast]];
    }while(slow!=fast);

    slow = 0;
    while(slow!=fast){
        slow = nums[slow];
        fast = nums[fast];
    }
    return slow;
}

int main(){
    vector<int> nums = {3,1,3,4,2};
    cout<<method1(nums)<<endl;
    return 0;
}
