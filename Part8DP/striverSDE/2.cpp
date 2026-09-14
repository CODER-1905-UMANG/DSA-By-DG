//LIS 

#include<iostream>
#include<vector>
using namespace std;

int solve(vector<int>& arr,int i,int prev,vector<vector<int>>& dp){
    if(i>=arr.size()){
        return 0;
    }

    if(prev!=-1 && dp[i][prev]!=-1){
        return dp[i][prev];
    }

    //take 
    int take = 0;
    if(prev==-1 || arr[i]>arr[prev]){
        take = 1 + solve(arr,i+1,i,dp);
    }

    int skip = solve(arr,i+1,prev,dp);

    return dp[i][prev] = max(skip,take);
}
int method1(vector<int>& arr){
    int n = arr.size();
    vector<vector<int>> dp(n+1,vector<int> (n+1,-1));
    return solve(arr,0,-1,dp);
}


//bottom up approach
int method2(vector<int>& arr){
    int n = arr.size();

    vector<int> dp(n,1);
    
    for(int i=1;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i] > arr[j]){
                dp[i] = max(dp[i],1+dp[j]);
            }
        }
    }

    return dp[n-1];
}

int main(){
    vector<int> arr = {10,9,2,5,3,7,101,18};
    cout<<method1(arr)<<endl;
    cout<<method2(arr)<<endl;
    return 0;
}