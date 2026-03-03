#include<iostream>
#include<vector>
using namespace std;

//first occurence index
int firstOccurence(vector<int> nums,int target,int idx){
    if(target==nums[idx]) return idx; //base case
    if(idx==nums.size()) return -1; //not found

    return firstOccurence(nums,target,idx+1);
}

//last occurence index
int lastOccurence(vector<int> nums,int target,int i){
    if(i==nums.size()){
        return -1;
    }

    int idx = lastOccurence(nums,target,i+1);
    if(idx==-1 && nums[i]==target){
        return i;
    }
    return idx;
}

int main(){
    vector<int> nums = {1,2,3,3,3,4};
    cout<<firstOccurence(nums,3,0)<<endl;
    cout<<lastOccurence(nums,3,0)<<endl;
    return 0;
}
