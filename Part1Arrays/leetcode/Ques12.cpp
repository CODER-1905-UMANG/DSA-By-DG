//leetcode => 56
#include<iostream>
#include<vector>
#include<climits>
using namespace std;

vector<vector<int>> mergeIntervals(vector<vector<int>> &intervals){
    int n = intervals.size() , m = intervals[0].size();
    vector<vector<int>> result;
    for(int i=0;i<n;i++){
       if(result.empty() || result.back()[1]<intervals[i][0]){
        result.push_back(intervals[i]);
       }else{
        result.back()[1] = max(result.back()[1],intervals[i][1]);
       }
    }
    return result;
}

int main(){
    vector<vector<int>> intervals = {{1,3},{2,6},{8,10},{15,18}};
    vector<vector<int>> finalIntervals = mergeIntervals(intervals);
    for(int i=0;i<finalIntervals.size();i++){
        for(int j=0;j<finalIntervals[i].size();j++){
            cout<<finalIntervals[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}