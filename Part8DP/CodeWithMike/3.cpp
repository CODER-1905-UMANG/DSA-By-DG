//climibing stairs
//order doesnt matters here -> means = {1,1,2} = {1,2,1} = {2,1,1}

#include<vector>
#include<iostream>

using namespace std;

int noofWays(int n){
    if(n<=2) return n;

    vector<int> dp(n+1,0);
    dp[0] = 1;

    for(int step=1;step<=2;step++){
        for(int i=step;i<=n;i++){
            dp[i] += dp[i-step];
        }
    }

    return dp[n];
}

int main(){
    int n;
    cout<<"Enter the no of steps to react the top -> ";
    cin>>n;

    cout<<noofWays(n);
    return 0;
}

