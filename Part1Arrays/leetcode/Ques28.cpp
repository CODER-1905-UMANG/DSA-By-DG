#include<iostream>
#include<vector>
using namespace std;

bool checkrotatedOrsorted(vector<int> &nums){
    int n = nums.size();
    int cnt = 0;
    for(int i=0;i<n;i++){
        if(nums[i]>nums[(i+1)%n]) cnt++;
    }
    return cnt<=1;
}
int main(){
    vector<int> arr = {3,4,5,1,2};
    cout<<checkrotatedOrsorted(arr)<<endl;
    return 0;
}