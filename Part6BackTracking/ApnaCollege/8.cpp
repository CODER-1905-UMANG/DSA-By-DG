//key combinations !!

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

void solve(string& s,unordered_map<char,string>& mpp,vector<string>& ans,string& temp,int idx){

    if(idx==s.length()){
        ans.push_back(temp);
        return;
    }

    char ch = s[idx];
    string str = mpp[ch];

    for(int i=0;i<str.length();i++){
        temp.push_back(str[i]);
        solve(s,mpp,ans,temp,idx+1);
        temp.pop_back();
    }
}
vector<string> keyCombinations(string s){
    unordered_map<char,string> mpp = {{'2',"abc"},{'3',"def"},{'4',"ghi"},{'5',"jkl"},{'6',"mno"},{'7',"pqrs"},{'8',"tuv"},{'9',"wxyz"}};

    vector<string> ans;
    string temp = "";

    solve(s,mpp,ans,temp,0);
    return ans;
}

int main(){
    string s = "23";
    vector<string> ans = keyCombinations(s);

    for(string &str:ans){
        cout<<str<<" ";
    }
    cout<<endl;
    return 0;
}