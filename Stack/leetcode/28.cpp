//leetcode 907 -> Sum of subarray minimum !!

#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int> getNSL(vector<int>& nums){
    int n = nums.size();
    vector<int> ans(n);
    stack<int> st;

    for(int i=0;i<n;i++){
        while(!st.empty() && nums[st.top()]>nums[i]){
            st.pop();
        }

        ans[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    return ans;
}

vector<int> getNSR(vector<int>& nums){
    int n = nums.size();

    vector<int> ans(n);
    stack<int> st;

    for(int i=n-1;i>=0;i--){
        while(!st.empty() && nums[st.top()]>=nums[i]){
            st.pop();
        }

        ans[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    return ans;
}

long long minSum(vector<int>& nums){
    const int M = 1e9 + 7;
    int n = nums.size();

    vector<int> NSL = getNSL(nums);
    vector<int> NSR = getNSR(nums);

    long long sum = 0;
    for(int i=0;i<n;i++){
        long long left = i - NSL[i];
        long long right = NSR[i] - i;

        long long totalWays = left*right;
        sum = (sum + nums[i]*totalWays)%M;
    }

    return sum;
}

int main(){
    vector<int> nums = {11,81,94,43,3};
    cout<<minSum(nums)<<endl;
    return 0;
}