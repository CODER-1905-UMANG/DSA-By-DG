#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct Job{
    int start;
    int end;
    int profit;
};

int findNext(vector<Job>& jobs,int currIdx,int endTime){
    for(int i=currIdx;i<jobs.size();i++){
        if(jobs[i].start >= endTime){
            return i;
        }
    }

    return jobs.size(); //next not found 
}
int solve(vector<Job>& jobs,int idx,vector<int>& dp){
    if(idx==jobs.size()){
        return 0;
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    int skip = solve(jobs,idx+1,dp);

    //finding next idx if taking current
    int next = findNext(jobs,idx,jobs[idx].end);

    int take = jobs[idx].profit + solve(jobs,next,dp);

    return dp[idx] = max(skip,take);

}
int method1(vector<int>& startTime,vector<int>& endTime,vector<int>& profit){
    int n = startTime.size();

    vector<Job> jobs;

    for(int i=0;i<n;i++){
        jobs.push_back({startTime[i],endTime[i],profit[i]});
    }

    auto compare = [](auto &a,auto &b){
        return a.start < b.start;
    };

    sort(jobs.begin(),jobs.end(),compare);

    vector<int> dp(n,-1);

    return solve(jobs,0,dp);

}

int main(){
    vector<int> startTime = {1,2,3,4,6};
    vector<int> endTime = {3,5,10,6,9};
    vector<int> profit = {20,20,100,70,60};

    cout<<method1(startTime,endTime,profit);
    return 0;
}