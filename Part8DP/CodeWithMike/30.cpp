//fractional Knapsack !!

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

double FractionalKnapsack(vector<int>& val,vector<int>& wt,int capacity){
    int n = val.size();

    vector<pair<int,int>> vec(n);

    for(int i=0;i<n;i++){
        vec[i] = {val[i],wt[i]};
    }

    auto lambda = [](pair<int,int>& p1,pair<int,int>& p2){
        return (1.0*p1.first)/p1.second > (1.0*p2.first)/p2.second;
    };
    //sort
    sort(vec.begin(),vec.end(),lambda);

    double res = 0;
    int i = 0;

    while(capacity>0 && i<n){
        if(capacity >= vec[i].second){
            capacity -= vec[i].second;
            res += vec[i].first;
        }else{
            res += ((1.0*vec[i].first)/vec[i].second)*capacity;
            capacity = 0;
        }
        i++;
    }

    return res;
}



int main(){
    vector<int> val = {60,100,120};
    vector<int> wt = {10,20,30};

    cout<<FractionalKnapsack(val,wt,50);

    return 0;
}