//leetcode => 80
#include<iostream>
#include<vector>
using namespace std;

int removeDuplicated(int k , vector<int> &nums){
    int n = nums.size();
    if(n<=k) return n;
    int j = k;
    for(int i=k;i<n;i++){
        if(nums[i]!=nums[j-k]){
            nums[j] = nums[i];
            j++;
        }
    }
    for(int i=0;i<j;i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    cout<< j;
}
int main(){
    vector<int> arr = {0,0,1,1,1,1,2,3,3};
    removeDuplicated(2,arr);
    return 0;
}