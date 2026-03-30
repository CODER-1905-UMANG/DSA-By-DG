//word Break II

#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>

using namespace std;

//without optimization it will give tle for large inputs
//method1
void solve1(string& s,vector<string>& ans,string& temp,unordered_set<string>& st,int idx){
    int n = s.length();
    //base case
    if(idx>=n){
        ans.push_back(temp);
        return;
    }

    string str = "";
    for(int i=idx;i<n;i++){
        str += s[i];

        if(st.count(str)){
            int len = temp.length();
            temp += (len>0) ? " " : "";
            temp += str;

            //explore futher
            solve1(s,ans,temp,st,i+1);

            temp.resize(len);

        }
    }
}
vector<string> method1(vector<string>& wordDicts,string& s){
    vector<string> ans;
    string temp;
    unordered_set<string> st(wordDicts.begin(),wordDicts.end());
    solve1(s,ans,temp,st,0);
    return ans;
}


//method 2
//with memoization !!
vector<string> solve2(string& s,unordered_set<string>& st,unordered_map<int,vector<string>>& dp,int idx){

    int n = s.length(); //

    //memoize kro 
    if(dp.count(idx)){
        return dp[idx];
    }

    vector<string> res;

    if(idx==n){
        res.push_back("");
        return res;
    }

    string temp = "";
    for(int i=idx;i<n;i++){
        temp += s[i];

        if(st.count(temp)){
            vector<string> sub = solve2(s,st,dp,i+1);

            for(string &str:sub){
                if(str==""){
                    res.push_back(temp);
                }else{
                    res.push_back(temp + " " + str);
                }
            }
        }
    }

    return dp[idx] = res;

}
vector<string> method2(vector<string>& wordDicts,string& s){
    
    unordered_set<string> st(wordDicts.begin(),wordDicts.end());
    unordered_map<int,vector<string>> dp;
    return solve2(s,st,dp,0);
}

int main(){
    vector<string> wordDicts = {"cat","cats","and","sand","dog"};
    string s = "catsanddog";

    vector<string> ans = method2(wordDicts,s);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
    return 0;
}