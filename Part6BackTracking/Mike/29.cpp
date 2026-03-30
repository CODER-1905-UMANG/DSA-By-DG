//Pyramid Transition Matrix !! #leetcode 756

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;


//this is not optimized method it will give u TLE !!
bool solve(string& bottom,string& above,unordered_map<string,vector<char>>& mpp,int idx){

    //base case
    if(bottom.length()==1){
        return true;
    }

    if(idx==bottom.length()-1){
        return solve(above,*new string(""),mpp,0);
    }

    string pair = bottom.substr(idx,2);
    if(mpp.find(pair)==mpp.end()) return false;

    for(char &ch:mpp[pair]){
        above.push_back(ch);
        if(solve(bottom,above,mpp,idx+1)) return true;
        above.pop_back();
    }

    return false;
}
bool pyramidTransition(string& bottom,vector<string>& allowed){

    unordered_map<string,vector<char>> mpp;
    for(string &str:allowed){
        mpp[str.substr(0,2)].push_back(str[2]);
    }

    string above = "";
    return solve(bottom,above,mpp,0);

}


//memoization wala method
bool solve1(string& bottom,string& above,unordered_map<string,vector<char>>& mpp,unordered_map<string,bool>& dp,int idx){

    //base case
    if(bottom.length()==1) return true;

    //memoization
    string key = bottom + "_" + to_string(idx) + "_" + above;
    if(dp.count(key)){
        return dp[key];
    }

    if(idx==bottom.length()-1){
        return dp[key] = solve1(above,*(new string("")),mpp,dp,0);
    }

    string pair = bottom.substr(idx,2);
    if(mpp.find(pair)==mpp.end()) return dp[key] = false;

    for(char &ch:mpp[pair]){
        above.push_back(ch);
        if(solve1(bottom,above,mpp,dp,idx+1)) return dp[key] = true;
        above.pop_back();
    }

    return dp[key] = false;
}
bool ispyramidTransition(string& bottom,vector<string>& allowed){
    unordered_map<string,vector<char>> mpp;
    for(string& str:allowed){
        mpp[str.substr(0,2)].push_back(str[2]);
    }

    unordered_map<string,bool> dp;

    string above = "";
    return solve1(bottom,above,mpp,dp,0);
}

int main(){
    string bottom = "BCD";
    vector<string> allowed = {"BCC","CDE","CEA","FFF"};
    cout<<ispyramidTransition(bottom,allowed)<<endl;
    return 0;
}