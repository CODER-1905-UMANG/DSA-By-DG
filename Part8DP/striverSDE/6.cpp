//matrix chain mutliplication 

#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>

using namespace std;

//recusrion + memo
int solve(vector<int>& arr,int i,int j,vector<vector<int>>& dp){
    if(i>=j){
        return 0;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    int min_cost = INT_MAX;
    for(int k=i;k<=j-1;k++){
        int costLeftMatrix = solve(arr,i,k,dp);
        int costRightMatrix = solve(arr,k+1,j,dp);

        int costcurrentMatrix = arr[i-1]*arr[k]*arr[j];

        int totalCost = costLeftMatrix + costcurrentMatrix + costRightMatrix;
        
        if(min_cost > totalCost){
            min_cost = totalCost;
        }
    }

    return dp[i][j] = min_cost;
}

int method1(vector<int>& arr){
    int n = arr.size();

    vector<vector<int>> dp(n+1,vector<int> (n+1,-1));
    return solve(arr,1,n-1,dp);
}


//bottom up code 
int method2(vector<int>& arr){
    int n = arr.size();

    vector<vector<int>> dp(n,vector<int> (n,0));

    //for len = 1
    for(int i=0;i<n;i++){
        dp[i][i] = 0;
    }

    for(int len=2;len<=n;len++){
        for(int i=1;i+len-1<n;i++){
            int j = i+len-1;

            dp[i][j] = INT_MAX;

            for(int k=i;k<=j-1;k++){
                int cost = dp[i][k] + arr[i-1]*arr[k]*arr[j] + dp[k+1][j];

                dp[i][j] = min(dp[i][j],cost);
            }
        }
    }

    return dp[1][n-1];
}

int main(){
    vector<int> arr = {10,15,20,25};
    cout<<method1(arr)<<endl;
    cout<<method2(arr)<<endl;

    return 0;
}