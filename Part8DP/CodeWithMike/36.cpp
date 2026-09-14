//ques kya hain ??? => Minimum Subset Sum Difference
//Given an array, divide it into two subsets such that the absolute difference between their sums is minimum
#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int minDifference(vector<int>& arr){
    int n = arr.size();

    int total = 0;
    for(int &x:arr){
        total += x;
    }

    vector<vector<bool>> dp(n+1,vector<bool> (total+1,false));

    //sum = 0 is always possible
    for(int row=0;row<=n;row++){
        dp[row][0] = true;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=total;j++){
            bool skip = dp[i-1][j];

            bool take = false;
            if(arr[i-1]<=j){
                take = dp[i-1][j-arr[i-1]];
            }

            dp[i][j] = skip || take;
        }
    }

    int ans = INT_MAX;

    for(int s1=0;s1<=total/2;s1++){
        if(dp[n][s1]){
            int s2 = total - s1;
            ans = min(ans,abs(s2-s1));
        }
    }

    return ans;
}

int main(){
    vector<int> arr = {1, 6, 11, 5};
    cout<<minDifference(arr)<<endl;
    return 0;
}
