//maximum Product Subarray

#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

int method1(vector<int>& nums){
    int n = nums.size();

    int max_prod = nums[0];
    int min_prod = nums[0];

    int ans = nums[0];

    for(int i=1;i<n;i++){
        int x = nums[i];

        int tempMax = max({x,x*max_prod,x*min_prod});
        int tempMin = min({x,x*min_prod,x*max_prod});

        max_prod = tempMax;
        min_prod = tempMin;

        ans = max(ans,max_prod);
    }

    return ans;
}

int main(){
    vector<int> nums = {2,3,-2,4};
    cout<<method1(nums)<<endl;
    return 0;
}