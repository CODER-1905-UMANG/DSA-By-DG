//leetcode 2104 -> sum of subarray ranges !!

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

vector<int> getNLL(vector<int>& nums){
    int n = nums.size();
    vector<int> ans(n);
    stack<int> st;

    for(int i=0;i<n;i++){
        while(!st.empty() && nums[st.top()]<nums[i]){
            st.pop();
        }

        ans[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }
    return ans;
}

vector<int> getNLR(vector<int>& nums){
    int n = nums.size();
    vector<int> ans(n);
    stack<int> st;

    for(int i=n-1;i>=0;i--){
        while(!st.empty() && nums[st.top()]<=nums[i]){
            st.pop();
        }

        ans[i] = st.empty() ? n : st.top();
        st.push(i);
    }
    return ans;
}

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

long long sumofMax(vector<int>& nums){
    int n = nums.size();
    vector<int> NLL = getNLL(nums);
    vector<int> NLR = getNLR(nums);

    long long sum = 0;
    for(int i=0;i<n;i++){
        int left = i - NLL[i];
        int right = NLR[i] - i;

        long long totalWays = left*right;
        sum = sum + nums[i]*totalWays;
    }

    return sum;
}

long long sumofMin(vector<int>& nums){
    int n = nums.size();
    vector<int> NLL = getNSL(nums);
    vector<int> NLR = getNSR(nums);

    long long sum = 0;
    for(int i=0;i<n;i++){
        int left = i - NLL[i];
        int right = NLR[i] - i;

        long long totalWays = left*right;
        sum = sum + nums[i]*totalWays;
    }

    return sum;
}

long long sumofRange(vector<int>& nums){
    return sumofMax(nums) - sumofMin(nums);
}

int main(){
    vector<int> nums = {4,-2,-3,4,1};
    cout<<sumofRange(nums)<<endl;
    return 0;
}