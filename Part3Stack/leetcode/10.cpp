//132 pattern -> leetcode #456

#include<iostream>
#include<limits.h>
#include<stack>
#include<vector>
using namespace std;

bool pattern(vector<int> &nums){
    int n = nums.size();

    int num3 = INT_MIN;

    stack<int> st;
    for(int i=0;i<n;i++){
        if(num3>nums[i]) return true;

        while(!st.empty() && nums[i]>st.top()){
            num3 = st.top();
            st.pop();
        }
        st.push(nums[i]);
    }

    return false;
}

int main(){

    vector<int> nums = {3,1,4,2};
    cout<<pattern(nums);
    return 0;
}