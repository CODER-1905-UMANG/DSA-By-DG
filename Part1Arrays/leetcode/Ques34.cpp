//leetcode => 485
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int maxConsecutive(vector<int> nums){
    int n = nums.size();
    int max_count = 0;
    int count = 0;
    for(int x:nums){
        if(x==1){
            count++;
            max_count = max(max_count,count);
        }
        else{
            count = 0;
        }
    }
    return max_count;
}
int main(){
    vector<int> nums = {1,1,0,1,1,1};
    cout<<maxConsecutive(nums)<<endl;
    return 0;
}