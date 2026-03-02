//leetcode => 349
#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_set>
using namespace std;

vector<int> intersectionSETMethod(vector<int> &nums1,vector<int> &nums2){
    unordered_set<int> ans;
    unordered_set<int> seen(nums1.begin(),nums1.end());
    for(int num:nums2){
        if(seen.count(num)){
            ans.insert(num);
        }
    }
    vector<int> res(ans.begin(),ans.end());
    return res;
}

vector<int> optimal(vector<int> &nums1,vector<int> &nums2){
    int i = 0 , j = 0;
    sort(nums1.begin(),nums1.end());
    sort(nums2.begin(),nums2.end());
    vector<int> ans;
    while(i<nums1.size() && j<nums2.size()){
        if(nums1[i]==nums2[j]){
            if(ans.empty() || ans.back()!=nums1[i]){
                ans.push_back(nums1[i]);
            }
            i++,j++;
        }
        else if(nums1[i]<nums2[j]){
            i++;
        }else{
            j++;
        }
    }
    return ans;
}
int main(){
    vector<int> nums1 = {4,9,5};
    vector<int> nums2 ={9,4,9,8,4};
    vector<int> ans = intersectionSETMethod(nums1,nums2);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    vector<int> res = optimal(nums1,nums2);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
    cout<<endl;
    return 0;
}