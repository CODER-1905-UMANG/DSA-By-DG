//subset Sum problem

#include<iostream>
#include<vector>
using namespace std;

bool solve(int n,vector<int>& arr,int sum,vector<vector<int>>& dp){
    if(sum==0){
        return true;
    }

    if(n==0){
        return false;
    }

    if(dp[n][sum]!=-1){
        return dp[n][sum];
    }

    bool skip = solve(n-1,arr,sum,dp);

    bool take = false;

    if(sum>=arr[n-1]){
        take = solve(n-1,arr,sum-arr[n-1],dp);
    }

    return dp[n][sum] = skip||take;
}
bool method1(vector<int>& arr,int sum){
    int n = arr.size();

    vector<vector<int>> dp(n+1,vector<int> (sum+1,-1));
    return solve(n,arr,sum,dp);
}


//method 2 -> tabulation approach
bool method2(vector<int>& arr,int sum){
    int n = arr.size();

    vector<vector<bool>> dp(n+1,vector<bool> (sum+1,false));

    //filling first col ->  as sum = 0 is always possible
    for(int row=0;row<=n;row++){
        dp[row][0] = true;
    }

    //filling rest cells
    for(int i=1;i<=n;i++){
        for(int j=1;j<=sum;j++){
            bool skip = dp[i-1][j];

            bool take = false;
            if(arr[i-1] <= j){
                take = dp[i-1][j-arr[i-1]];
            }

            dp[i][j] = skip || take;
        }
    }

    return dp[n][sum];
}


int main(){
    vector<int> arr = {3, 34, 4, 12, 5, 2};
    int sum = 30;

    cout<<method1(arr,sum)<<endl;
    cout<<method2(arr,sum)<<endl;
    return 0;
}