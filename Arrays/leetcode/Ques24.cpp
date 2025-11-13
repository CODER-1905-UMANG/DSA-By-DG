//leetcode => 128
#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
#include<unordered_set>
using namespace std;

//method 1
bool ls(vector<int> &nums,int x){
    for(int i=0;i<nums.size();i++){
        if(nums[i]==x) return true;
    }
    return false;
}
int BruteForce(vector<int> &nums){
    int n = nums.size();
    int longest = 1;
    for(int i=0;i<n;i++){
        int count = 1;
        int x = nums[i];
        while(ls(nums,x+1)==true){
            x = x+1;
            count += 1;
        }
        if(longest<count) longest = count;
    }
    return longest;
}

//method2
int better(vector<int> nums){
    int n = nums.size();
    sort(nums.begin(),nums.end());
    int longest = 1;
    int cnt = 0 , lastSmaller = INT_MIN;
    for(int i=0;i<n;i++){
        if(nums[i]-1==lastSmaller){
            cnt += 1;
            lastSmaller = nums[i];
        }else if(nums[i]!=lastSmaller){
            cnt = 1;
            lastSmaller = nums[i];
        }
        longest = max(longest,cnt);
    }
    return longest;
}

//method3
int optimal(vector<int> nums){
    int n = nums.size();
    int longest = 1;
    unordered_set<int> s;
    for(int num:nums){
        s.insert(num);
    }
    for(auto it:s){
        if(s.find(it-1)==s.end()){
            int cnt = 1;
            int x = it;
            while(s.find(x+1)!=s.end()){
                x = x+1;
                cnt += 1;
            }
            longest = max(longest,cnt);
        }
    }
    return longest;
}

int main(){
    vector<int> nums = {100,4,200,1,3,2};
    cout<<BruteForce(nums)<<endl;
    cout<<better(nums)<<endl;
    cout<<optimal(nums)<<endl;
    return 0;
}