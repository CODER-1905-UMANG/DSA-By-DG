//fibonaccii NUmber

#include<iostream>
#include<vector>
using namespace std;

//top to bottom approach !!
int toptoBottom(int n,vector<int>& dp){
    //base case
    if(n<=1){
        return n;
    }

    if(dp[n]!=-1){
        return dp[n];
    }

    return dp[n] = toptoBottom(n-1,dp) + toptoBottom(n-2,dp);
}
int method1(int n){
    vector<int> dp(n+1,-1);
    return toptoBottom(n,dp);
}

//method 2 -> Bottom to up
int method2(int n){
    vector<int> dp(n+1,-1);
    dp[0] = 0;
    dp[1] = 1;

    for(int i=2;i<=n;i++){
        dp[i] = dp[i-1] + dp[i-2];
    }

    return dp[n];
}


//method 3->  in S.C = O(1) constant time complexity
int method3(int n){
    if(n<=1){
        return n;
    }

    int c;
    int a = 0 , b = 1;
    for(int i=1;i<=n;i++){
        c = a+b;
        a = b;
        b = c;
    }

    return c;
}

int main(){
    cout<<"enter the value whose fibonacci is to be calculated -> ";
    int n;
    cin>>n;

    cout<<method1(n)<<endl;

    cout<<method2(n)<<endl;

    cout<<method2(n)<<endl;
    return 0;
}