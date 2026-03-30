//palindromic partitioning !!

#include<iostream>
#include<vector>
using namespace std;

bool isPalindromic(string& sb){
    int a = 0;
    int b = sb.length()-1;

    while(a<b){
        if(sb[a]!=sb[b]) return false;
        a++;
        b--;
    }
    return true;
}
void solve(string s,vector<vector<string>>& ans,vector<string>& temp,int idx){
    if(idx==s.length()){
        ans.push_back(temp);
        return;
    }

    for(int i=idx;i<s.length();i++){
        string sb = s.substr(idx,i-idx+1);
        if(isPalindromic(sb)){
            temp.push_back(sb); //do
            solve(s,ans,temp,i+1); //explore further
            temp.pop_back(); //undo
        }
    }
}
vector<vector<string>> method1(string s){
    vector<vector<string>> ans;
    vector<string> temp;
    solve(s,ans,temp,0);
    return ans;
}

int main(){
    vector<vector<string>> res = method1("aab");
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}