//leetcode 53   => Kadane's algorithm 
#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

int bruteForce(vector<int> arr){
    int n = arr.size();
    int max_val = INT_MIN;
    for(int i=0;i<n;i++){
        int curr_val = 0;
        for(int j=i;j<n;j++){
            curr_val += arr[j];
            max_val = max(max_val,curr_val);
        }
    }
    return max_val;
}

int maxSumSubarray(vector<int> arr){
    int n = arr.size();
    int max_val = INT_MIN;
    int curr_val = 0;
    for(int num:arr){
        curr_val += num;
        max_val = max(max_val,curr_val);
        if(curr_val<0){
            curr_val = 0;
        }
    }
    return max_val;
}

int main(){
    vector<int> arr = {5,4,-1,7,8};
    cout<<maxSumSubarray(arr)<<" "<<bruteForce(arr);

    return 0;
}