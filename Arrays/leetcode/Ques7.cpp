//leetcode 31
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> nextPermutation(vector<int> &nums){
    int n = nums.size();
    //find pivot?
    int pivot = -1;
    for(int i=n-2;i>=0;i--){
        if(nums[i]<nums[i+1]){
            pivot = i;
            break;
        }
    }

    if(pivot == -1){
        reverse(nums.begin(),nums.end());
        return nums;
    }

    //swaping with larger rightmost element with pivot
    for(int i=n-1;i>pivot;i--){
        if(nums[i]>nums[pivot]){
            swap(nums[i],nums[pivot]);
            break;
        }
    }

    int start = pivot + 1;
    int end = n - 1;
    while(start<end){
        swap(nums[start],nums[end]);
        start++ , end--;
    }

    return nums;
}
int main(){
    vector<int> nums = {1,2,3};
    vector<int> nextNum = nextPermutation(nums);
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    cout<<"code by DK!!";
    return 0;
}