//leetcode => 152
#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int maxProduct(vector<int> &nums){
    int n = nums.size();
    int max_product = INT_MIN;
    int curr_product = 1;
    for(int i=0;i<n;i++){
        curr_product *= nums[i];
        max_product = max(max_product,curr_product);
        if(curr_product==0){
            curr_product = 1;
        }
    }
    curr_product = 1;
    for(int i=n-1;i>=0;i--){
        curr_product *= nums[i];
        max_product = max(max_product,curr_product);
        if(curr_product==0){
            curr_product = 1;
        }
    }

    return max_product;

}

int second(vector<int> &nums){
    int n = nums.size();
    long long maxProduct = nums[0] , minProduct = nums[0];
    for(int i=1;i<n;i++){
        long long curr = nums[i];
        if(curr<0){
            swap(maxProduct,minProduct);
        }
        maxProduct = max(curr,curr*maxProduct);
        minProduct = min(curr,curr*minProduct);
    }
    return maxProduct;
}

int main(){
    vector<int> nums = {-2,3,-4};
    cout<<maxProduct(nums)<<endl;
    cout<<second(nums)<<endl;
    return 0;
}