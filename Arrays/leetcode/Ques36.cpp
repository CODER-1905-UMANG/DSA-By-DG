//leetcode => 2149
#include<iostream>
#include<vector>

using namespace std;

vector<int> method1(vector<int> &nums){
    int n = nums.size();
    vector<int> ans(n);
    int pos = 0 , neg = 1;
    for(int num:nums){
        if(num>0){
            ans[pos] = num;
            pos += 2;
        }else{
            ans[neg] = num;
            neg += 2;
        }
    }
    return ans;
}
vector<int> method2(vector<int> &nums){
    int n = nums.size();
    for(int i=0;i<n;i++){
        if(i%2==0 && nums[i]<0){
            int j = i+1;
            while(j<n && nums[j]<0) j++;
            if(j==n) break;
            swap(nums[i],nums[j]);
        }else if(i%2!=0 && nums[i]>0){
            int j = i+1;
            while(j<n && nums[j]>0) j++;
            if(j==n) break;
            swap(nums[i],nums[j]);
        }
    }
    return nums;
}
vector<int> method3(vector<int> &nums){
    int n = nums.size();
    int posIdx = 0 , negIdx = 1;
    while(posIdx<n && negIdx<n){
        if(nums[posIdx]>0) posIdx += 2;
        else if(nums[negIdx]<0) negIdx += 2;
        else if(nums[posIdx]<0 && nums[negIdx]>0){
            swap(nums[posIdx],nums[negIdx]);
        }else{
            posIdx += 2;
            negIdx += 2;
        }
    }
    return nums;
}
int main(){
    vector<int> nums = {3,1,-2,-5,2,-4};
    vector<int> ans = method3(nums);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}