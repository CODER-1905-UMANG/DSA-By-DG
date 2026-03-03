//letter combination of phone number !! -> leetcode 17

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

void solve(string digits,vector<string>& ans,string& temp,unordered_map<char,string>& mpp,int idx){
    //base case
    if(idx>=digits.size()){
        ans.push_back(temp);
        return;
    }

    char ch = digits[idx];
    string str = mpp[ch];

    for(int i=0;i<str.length();i++){
        temp.push_back(str[i]);
        solve(digits,ans,temp,mpp,idx+1);
        temp.pop_back();
    }
}
vector<string> combination(string digits){
    vector<string> ans;
    string temp = "";
    //mapping
    unordered_map<char,string> mpp;
    mpp['2'] = "abc";
    mpp['3'] = "def";
    mpp['4'] = "ghi";
    mpp['5'] = "jkl";
    mpp['6'] = "mno";
    mpp['7'] = "pqrs";
    mpp['8'] = "tuv";
    mpp['9'] = "wxyz";

    solve(digits,ans,temp,mpp,0);
    return ans;
}

int main(){
    string digits = "2";
    vector<string> ans = combination(digits);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}