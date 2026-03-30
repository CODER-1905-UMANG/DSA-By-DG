//letter combination of Phone Number -> leetcode 17

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std; 


// T.C = > O((4^n)*n)
void solve(string& digits,vector<string>& ans,unordered_map<char,string>& mpp,int idx,string& temp){
    //base case !!
    if(idx>=digits.length()){
        ans.push_back(temp);
        return;
    }

    char ch = digits[idx];
    string str = mpp[ch];

    for(int i=0;i<str.length();i++){
        temp.push_back(str[i]); //do

        solve(digits,ans,mpp,idx+1,temp); //explore

        temp.pop_back(); //undo
    }


}
vector<string> method1(string digits){
    if(digits.empty()){
        return {};
    }
    unordered_map<char,string> mpp;
    mpp['2'] = "abc";
    mpp['3'] = "def";
    mpp['4'] = "ghi";
    mpp['5'] = "jkl";
    mpp['6'] = "mno";
    mpp['7'] = "pqrs";
    mpp['8'] = "tuv";
    mpp['9'] = "wxyz";

    string temp = "";
    vector<string> ans;
    solve(digits,ans,mpp,0,temp);
    return ans;
    
}

int main(){
    vector<string> ans = method1("2");
    for(string &str:ans){
        cout<<str<<" ";
    }
    return 0;
}