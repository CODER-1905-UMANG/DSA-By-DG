//Partitions with Given Difference

#include<iostream>
#include<vector>
using namespace std;

int count(vector<int>& arr,int target){
    int n = arr.size();

    vector<vector<int>> dp(n+1,vector<int> (target+1,0));
    
    //first cell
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
int partitionWithGivenDifference(vector<int>& arr,int diff){
    int n = arr.size();

    int totalsum = 0;
    for(int &x:arr){
        totalsum += x;
    }

    if((totalsum+diff)%2 != 0){
        return false;
    }

    int mustSum = (totalsum+diff)/2;

    return count(arr,mustSum);
}

int main(){
    vector<int> arr = {1,1,1,1};
    int diff = 0;

    cout<<partitionWithGivenDifference(arr,diff)<<endl;
    return 0;
}