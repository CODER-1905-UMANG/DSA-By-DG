//leetcode => 189
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void arrayRotated(vector<int> &nums,int k){ //T.C = O(n) && S.C = O(n)
    int n = nums.size();
    vector<int> temp(n);
    for(int i=0;i<n;i++){
        temp[(i+k)%n] = nums[i];
    }
    nums = temp;
}

void optimal(vector<int> &nums,int k){  
    int n = nums.size();
    reverse(nums.begin(),nums.end());
    reverse(nums.begin(),nums.begin()+k);
    reverse(nums.begin()+k,nums.end());

}
int main(){
    vector<int> arr = {1,2,3,4,5,6,7};
    // arrayRotated(arr,2);
    optimal(arr,2);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}