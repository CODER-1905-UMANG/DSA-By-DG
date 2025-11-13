//leetcode => 169 
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
using namespace std;

int BruteForce(vector<int> &nums){  //t.c = o(n2) & s.c = o(1)
    int n = nums.size();
    for(int i=0;i<n;i++){
        int freq = 0;
        for(int j=0;j<n;j++){
            if(nums[i]==nums[j]){
                freq++;
            }
            if(freq>n/2) return nums[i];
        }
    }
    return 0;
}

int sortingApproach(vector<int> &nums){ //t.c = o(nlogn) & s.c = o(1)
    int n = nums.size();
    sort(nums.begin(),nums.end());
    return nums[n/2];
}

int hashMapApproach(vector<int> &nums){ //t.c = o(n) & s.c = o(n)
    int n = nums.size();
    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[nums[i]]++;
        if(mpp[nums[i]]>n/2) return nums[i];
    }
    return 0;
}

int mooreVoting(vector<int> &nums){ //t.c = o(n) & s.c = o(1)
    int n = nums.size();
    int freq = 0 , candidate = 0;
    for(int num:nums){
        if(freq==0){
            candidate = num;
        }
        if(num == candidate) freq++;
        else freq--;
    }
    return candidate;
}

int main(){
    vector<int> nums = {2,2,1,1,1,2,2};
    cout<<BruteForce(nums)<<endl;
    cout<<sortingApproach(nums)<<endl;
    cout<<hashMapApproach(nums)<<endl;
    cout<<mooreVoting(nums)<<endl;
    return 0;
}