//power set !!

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(string& s,string& output,int idx,vector<string>& ans){
    if(idx==s.length()){
        if(output!=""){
            ans.push_back(output);
        }
        return;
    }

    output.push_back(s[idx]);
    solve(s,output,idx+1,ans);
    output.pop_back();

    solve(s,output,idx+1,ans);
}
vector<string> powerSet(string s){
    vector<string> ans;
    string output = "";
    solve(s,output,0,ans);
    sort(ans.begin(),ans.end());
    return ans;
}

int main(){
    
    vector<string> res = powerSet("abc");
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j];
        }
        cout<<" ";
    }


    return 0;
}