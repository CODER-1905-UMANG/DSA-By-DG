//letter combinations of phone number !! #leetcode 17

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

void solve(string &s,vector<string>& vec,string& temp,int idx,unordered_map<char,string>& mpp){

    //base case !!
    if(idx==s.length()){
        vec.push_back(temp);
        return;
    }


    char ch = s[idx];
    string str = mpp[ch];

    for(int i=0;i<str.length();i++){

        temp.push_back(str[i]);
        solve(s,vec,temp,idx+1,mpp);
        temp.pop_back();
    }
}
vector<string> letterCombinations(string s){
    vector<string> vec;
    string temp = "";

    unordered_map<char,string> mpp;
        mpp['2'] = "abc";
        mpp['3'] = "def";
        mpp['4'] = "ghi";
        mpp['5'] = "jkl";
        mpp['6'] = "mno";
        mpp['7'] = "pqrs";
        mpp['8'] = "tuv";
        mpp['9'] = "wxyz";

    solve(s,vec,temp,0,mpp);
    return vec;
}

int main(){
    string s = "23";
    vector<string> ans = letterCombinations(s);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
    return 0;
}