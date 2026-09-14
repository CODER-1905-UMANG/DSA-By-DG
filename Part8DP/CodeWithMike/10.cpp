//leetcode 646 -> Maximum Length of Pair Chain

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//method 1-> top to down approach
int LIS(vector<vector<int>>& pairs,vector<vector<int>>& dp,int idx,int prev){
    if(idx>=pairs.size()){
        return 0;
    }

    if(prev!=-1 && dp[idx][prev]!=-1){
        return dp[idx][prev];
    }

    int take = 0;
    if(prev==-1 || pairs[prev][1]<pairs[idx][0]){
        take = 1 + LIS(pairs,dp,idx+1,idx);
    }

    int skip = LIS(pairs,dp,idx+1,prev);
    if(prev!=-1){
        dp[idx][prev] = max(take,skip);
    }

    return max(take,skip);
}
int method1(vector<vector<int>>& pairs){
    int n = pairs.size();

    vector<vector<int>> dp(n,vector<int> (n,-1));
    sort(pairs.begin(),pairs.end()); // beacause given that in any order

    return LIS(pairs,dp,0,-1);

}


//method2 -> bottom to up approach
int method2(vector<vector<int>>& pairs){
    int n = pairs.size();

    vector<int> dp(n,1);

    sort(pairs.begin(),pairs.end());

    int maxLIS = 1;
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){

            if(pairs[i][0]>pairs[j][1]){
                dp[i] = max(dp[i],dp[j]+1);
                maxLIS = max(maxLIS,dp[i]);
            }
        }
    }

    return maxLIS;
}

int main(){
    vector<vector<int>> pairs = {{1,2},{2,3},{3,4}};
    cout<<method1(pairs)<<endl;
    cout<<method2(pairs)<<endl;
    return 0;
}