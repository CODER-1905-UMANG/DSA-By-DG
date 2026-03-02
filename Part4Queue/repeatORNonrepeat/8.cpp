//leetcode -> 219 Contains Duplicate II

#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
using namespace std;

//method 1 -> using sorting
bool method1(vector<int> &nums,int k){
    int n = nums.size();

    vector<pair<int,int>> vec;
    for(int i=0;i<n;i++){
        vec.push_back({nums[i],i});
    }

    sort(vec.begin(),vec.end());

    for(int i=1;i<n;i++){
        if(vec[i].first == vec[i-1].first){
            int diff = abs(vec[i].second - vec[i-1].second);
            if(diff <= k) return true;
        }
    }

    return false;
}

//method 2 -> using hashing
bool method2(vector<int> &nums,int k){
    int n = nums.size();
    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        if((mpp.find(nums[i])!=mpp.end()) && (abs(mpp[nums[i]] - i)<=k)){
            return true;
        }
        
        mpp[nums[i]] = i;
        
    }
    return false;
}

//method 3 -> using sliding window
bool method3(vector<int> &nums,int k){
    int n = nums.size();
    int i=0 , j=0;
    unordered_set<int> st;
    while(j<n){

        //step 1
        //shrinking the size of window
        if(abs(j-i)>k){
            st.erase(nums[i]);
            i++;
        }

        //step 2
        if((st.count(nums[j]))){
            return true;
        }
        st.insert(nums[j]);
        j++;
    }
    return false;

}

int main(){
    vector<int> nums = {1,2,3,1};
    int k = 3;
    cout<<method1(nums,k)<<endl;
    cout<<method2(nums,k)<<endl;
    cout<<method3(nums,k)<<endl;
    return 0;
}