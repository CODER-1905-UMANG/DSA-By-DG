//leetcode 134 -> Gas Station !!

#include<iostream>
#include<vector>
#include<numeric>
using namespace std;

//brute force method !! -> give TLE on leetcode!!
int method1(vector<int> &gas,vector<int> &cost){
    int n = gas.size();

    for(int i=0;i<n;i++){
        if(gas[i] < cost[i]){
            continue;
        }

        int j = (i+1)%n;
        int costforMovingFromstation = cost[i];
        int gasGainedOnReachingNextStation = gas[j];
        int currGas = gas[i] - cost[i] + gas[j];

        while(j!=i){
            if(currGas < cost[j]) break;

            costforMovingFromstation = cost[j];
            j = (j+1)%n;
            gasGainedOnReachingNextStation = gas[j];
            currGas = currGas - costforMovingFromstation + gasGainedOnReachingNextStation;
        }

        if(j==i) return i;
    }

    return -1;
}


//optimal method -> O(n) approach!!
int method2(vector<int> &gas,vector<int> &cost){
    int n = gas.size();
    int totalEarn = accumulate(gas.begin(),gas.end(),0);
    int totalSpend = accumulate(cost.begin(),cost.end(),0);

    if(totalEarn < totalSpend) return -1;

    int res_idx = 0;
    int total = 0;

    for(int i=0;i<n;i++){
        total = gas[i] - cost[i];

        if(total < 0){
            res_idx = i + 1;
            total = 0;
        }
    }

    return res_idx;
}

int main(){
    vector<int> gas = {1,2,3,4,5};
    vector<int> cost = {3,4,5,1,2};
    cout<<method1(gas,cost)<<endl;
    cout<<method2(gas,cost)<<endl;
    return 0;
}