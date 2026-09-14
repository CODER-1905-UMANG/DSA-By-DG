//maximum sum increasing subsequence !!

//LIS variations !!
#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int MSIS(vector<int>& arr){
    int n = arr.size();

    vector<int> dp(n);

    //instilaizing all
    for(int i=0;i<n;i++){
        dp[i] = arr[i];
    }

    //filling rest
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(arr[i] > arr[j]){
                dp[i] = max(dp[i],arr[i]+dp[j]);
            }
        }
    }

    int ans = INT_MIN;
    for(int i=0;i<n;i++){
        ans = max(ans,dp[i]);
    }

    return ans;
}

int main(){
    vector<int> arr = {1,101,2,3,100};
    cout<<MSIS(arr)<<endl;
    return 0;
}