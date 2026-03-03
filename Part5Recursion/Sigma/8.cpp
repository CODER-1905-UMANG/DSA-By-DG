//remove duplicates from string 

#include<iostream>
#include<vector>
using namespace std;

void solve1(string s,vector<bool>& mpp,string& ans,int idx){
    //base case
    if(idx==s.size()) return;

    if(!mpp[s[idx]-'a']){
        mpp[s[idx]-'a'] = true;

        ans += s[idx];
    }

    return solve1(s,mpp,ans,idx+1);
}
string method1(string s){
    vector<bool> mpp(26,0);
    string ans = "";
    solve1(s,mpp,ans,0);
    return ans;
}

int main(){
    string s = "dhruvdhruvgupta";
    cout<<method1(s)<<endl;
    return 0;
}