//climibing stairs
//order matters here   that is means -> {1,2,1} != {1,1,2} != {2,1,1}

#include<iostream>
#include<vector>
using namespace std;

int solve(int n,vector<int>& dp){
    if(n<=2) return n;
    if(dp[n]!=-1) return dp[n];

    int one_step = solve(n-1,dp);
    int two_step = solve(n-2,dp);

    return dp[n] = one_step + two_step;
}
int method1(int n){
    vector<int> dp(n+1,-1);

    return solve(n,dp);
}


//method 2 -> bottom up approach
int method2(int n){
    if(n==3) return n;
    vector<int> dp(n+1);
    dp[0] = 0;
    dp[1] = 1;
    dp[2] = 2;

    for(int i=3;i<=n;i++){
        dp[i] = dp[i-1] + dp[i-2];
    }

    return dp[n];

}

int main(){
    int n;
    cout<<"Enter the steps to reach the top -> ";
    cin>>n;

    cout<<method1(n)<<endl;
    cout<<method2(n)<<endl;

    return 0;
}