//grid ways !!

#include<iostream>
#include<vector>
using namespace std;

//basic method 1 -> using recursion
//T.C -> O(2^(n+m)) -> give TLE
int solve1(int i,int j,int m,int n){

    //base case
    if(i==m-1 && j==n-1){
        return 1;
    }

    if(i>=m || j>=n){
        return 0;
    }

    return solve1(i+1,j,m,n) + solve1(i,j+1,m,n);

}
int method1(int n,int m){
    return solve1(0,0,n,m);
}


//T.C-> O(1)
int fact(int n){

    if(n==1 || n==0) return 1;

    return n*fact(n-1);
}
int method2(int n,int m){

    int upper = fact(n+m-2);
    int lower = fact(n-1)*fact(m-1);
    int formula = upper/lower;

    return formula;
}


//dp memoization !!
//T.C = O(N*M)
int solve3(int i,int j,int m,int n,vector<vector<int>>& dp){

    if(i==m-1 && j==n-1) return 1;
    if(i>=m || j>=n)return 0;

    if(dp[i][j]!=0)return dp[i][j];

    return dp[i][j] = solve3(i+1,j,m,n,dp) + solve3(i,j+1,m,n,dp);
}
int method3(int m,int n){
    vector<vector<int>> dp(m,vector<int>(n,0));

    return solve3(0,0,m,n,dp);
}



//method 4 -> tabulization method
// T.C = O(N*M) , s.c = o(n*m)
int method4(int m,int n){
    vector<vector<int>> dp(m,vector<int>(n,0));
    
    for(int i=0;i<m;i++){
        dp[i][0] = 1;
    }

    for(int j=0;j<n;j++){
        dp[0][j] = 1;
    }

    for(int i=1;i<m;i++){
        for(int j=1;j<n;j++){
            dp[i][j] = dp[i-1][j] + dp[i][j-1];
        }
    }

    return dp[m-1][n-1];
}


//SPACE OPTIMIZED METHOD 5
//T.C -> O(n*m) , S.C -> O(n)
int method5(int m,int n){
    vector<int> prev(n,1);

    for(int i=1;i<m;i++){
        vector<int> curr(m,1);

        for(int j=1;j<n;j++){
            curr[j] = curr[j-1] + prev[j];
        }

        prev = curr;
    }

    return prev[m-1];
}

int main(){
    int n = 3 , m = 3;
    cout<<method5(n,m)<<endl;
    return 0;
}