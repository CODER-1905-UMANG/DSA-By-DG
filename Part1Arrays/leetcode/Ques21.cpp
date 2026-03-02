//leetcode => 493
#include<iostream>
#include<vector>
using namespace std;


int BruteForce(vector<int> &nums){
    int n = nums.size();
    int count = 0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]>2*nums[j]) count++;
        }
    }
    return count;
}


/*second method*/
void merge(int low,int mid,int high,vector<int> &nums){
    int i = low , j = mid+1;
    vector<int> res;
    while(i<=mid && j<=high){
        if(nums[i]>nums[j]){
            res.push_back(nums[j]);
            j++;
        }else{
            res.push_back(nums[i]);
            i++;
        }
    }
    while(i<=mid){
        res.push_back(nums[i]);
        i++;
    }
    while(j<=high){
        res.push_back(nums[j]);
        j++;
    }

    for(int idx = 0;idx<res.size();idx++){
        nums[idx+low] = res[idx];
    }
}
int countPairs(int low,int mid,int high,vector<int> &nums){
    int cnt = 0;
    int right = mid+1;
    for(int i=low;i<=mid;i++){
        while(right<=high && nums[i]>2*nums[right]) right++;
        cnt += (right - (mid+1));
    }
    return cnt;
}
int mergeSort(int start,int end,vector<int> &nums){
    int cnt = 0;
    if(start>=end) return cnt;
    int mid = start + (end-start)/2;
    cnt += mergeSort(start,mid,nums);
    cnt += mergeSort(mid+1,end,nums);
    cnt += countPairs(start,mid,end,nums);
    merge(start,mid,end,nums);
    return cnt;
}
int main(){
    vector<int> nums = {2,4,3,5,1};
    cout<<BruteForce(nums)<<endl;
    cout<<mergeSort(0,4,nums)<<endl;
    return 0;
}