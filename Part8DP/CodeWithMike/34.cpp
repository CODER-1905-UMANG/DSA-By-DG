//count subsets with sum k

#include<iostream>
#include<vector>
using namespace std;

int subsetsum(vector<int>& arr,int target,int n,vector<vector<int>>& dp){
    if(n==0){
        return target==0 ? 1 : 0;
    }

    if(dp[n][target]!=-1){
        return dp[n][target];
    }

    int skip = subsetsum(arr,target,n-1,dp);
    int take = 0;
    if(arr[n-1]<=target){
        take = subsetsum(arr,target-arr[n-1],n-1,dp);
    }

    return dp[n][target] = skip + take;
}
int method1(vector<int>& arr,int target){
    int n = arr.size();
    vector<vector<int>> dp(n+1,vector<int> (target+1,-1));

    return subsetsum(arr,target,n,dp);
}


//bottom up aaproach -> tabulation approach
int method2(vector<int>& arr,int target){
    int n = arr.size();

    vector<vector<int>> dp(n+1,vector<int> (target+1,0));

    //filling first cell as for n=0 && target=0 =>  then dp[i][j] = 1
    dp[0][0] = 1;

    for(int i=1;i<=n;i++){
        for(int j=0;j<=target;j++){
            int skip = dp[i-1][j];

            int take = 0;
            if(arr[i-1]<=j){
                take = dp[i-1][j-arr[i-1]];
            }

            dp[i][j] = skip + take;
        }
    }

    return dp[n][target];
}

//space optimized method !! no use of dp
int method3(vector<int>& arr,int target){
    int n = arr.size();
    vector<int> prev(target+1,0);
    vector<int> curr(target+1,0);
    prev[0] = 1;

    for(int i=1;i<=n;i++){
        for(int j=0;j<=target;j++){
            int skip = prev[j];

            int take = 0;
            if(arr[i-1] <= j){
                take = prev[j-arr[i-1]];
            }

            curr[j] = skip + take;
        }
        prev = curr;
    }

    return prev[target];
}
int main(){
    vector<int> arr = {5, 2, 3, 10, 6, 8};
    int target = 10;

    cout<<method1(arr,target)<<endl;
    cout<<method2(arr,target)<<endl;
    cout<<method3(arr,target)<<endl;
    return 0;
}