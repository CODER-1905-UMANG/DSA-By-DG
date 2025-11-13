//leetcode => 121
#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int maxProfit(vector<int> &stocks){
    int n = stocks.size();
    vector<int> maxProfits(n,0);
    maxProfits[0] = stocks[0];
    for(int i=1;i<n;i++){
        maxProfits[i] = min(maxProfits[i-1],stocks[i]);
    }
    int max_profit = INT_MIN;
    for(int i=0;i<n;i++){
        max_profit = max(max_profit,stocks[i]-maxProfits[i]);
    }
    return max_profit;
}
int main(){
    vector<int> stocks = {7,1,5,3,6,4};
    cout<<maxProfit(stocks);
    return 0;
}