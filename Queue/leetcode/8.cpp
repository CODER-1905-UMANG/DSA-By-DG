//leetcode 239 -> Sliding Window Maximum !!

#include<iostream>
#include<vector>
#include<climits>
#include<deque>
using namespace std;

//method 1 -> Brute Force Method -> Give TLE FOR Leetcode!!
vector<int> method1(vector<int> &nums,int k){
    int n = nums.size();
    vector<int> ans;

    for(int i=0;i<=n-k;i++){
        int total = INT_MIN;
        for(int j=i;j<i+k;j++){
            total = max(total,nums[j]);
        }
        ans.push_back(total);
    }

    return ans;
}

//method 2 -> using deque
vector<int> method2(vector<int> nums,int k){
    int n = nums.size();
    vector<int> ans;

    deque<int> d;
    //intialization steps
    for(int i=0;i<k-1;i++){
        if(d.empty()){
            d.push_back(i);
        }else{
            while(!d.empty() && (nums[i] > nums[d.back()])){
                d.pop_back();
            }
            d.push_back(i);
        }
    }

    for(int i=k-1;i<n;i++){
        while(!d.empty() && (nums[i]>nums[d.back()])){
            d.pop_back();
        }
        d.push_back(i);

        while(!d.empty() && d.front() <= (i-k)){
            d.pop_front();
        }


        ans.push_back(nums[d.front()]);
    }

    return ans;
}

int main(){
    vector<int> nums = {1,3,-1,-3,5,3,6,7};
    vector<int> res = method2(nums,3);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
    cout<<endl;
    return 0;
}