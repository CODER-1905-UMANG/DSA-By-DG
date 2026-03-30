//combinations -> leetcode 77

#include<iostream>
#include<vector>
using namespace std;

//method 1
void solve(int n,int k,vector<int>& temp,vector<vector<int>>& ans,int start){

    //base case
    if(temp.size()==k){
        ans.push_back(temp);
        return;
    }

    if(start>n){
        return;
    }

    //take it and explore further
    temp.push_back(start);
    solve(n,k,temp,ans,start+1);

    //revert back & explore further
    temp.pop_back();
    solve(n,k,temp,ans,start+1);
}
vector<vector<int>> combinations(int n,int k){
    vector<vector<int>> ans;
    vector<int> temp;

    solve(n,k,temp,ans,1);
    return ans;

}


//method 2
void solve1(int n,int k,vector<vector<int>>& ans,vector<int>& temp,int start){

    //base case
    if(temp.size()==k){
        ans.push_back(temp);
        return;
    }

    for(int i=start;i<=n;i++){

        //take it
        temp.push_back(i);
        solve1(n,k,ans,temp,i+1);
        temp.pop_back();
    }
}
vector<vector<int>> combinationAll(int n,int k){
    vector<vector<int>> ans;
    vector<int> temp;

    solve1(n,k,ans,temp,1);
    return ans;
}


int main(){
    int n = 4 , k = 2;
    vector<vector<int>> res = combinationAll(n,k);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}