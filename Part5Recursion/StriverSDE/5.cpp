//palidrome partioning

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isPalindrome(string s){
    string rev = s;
    reverse(rev.begin(),rev.end());
    return rev==s;
}
void solve(string s,vector<vector<string>>& ans,vector<string>& temp){
    if(s.size()==0){
        ans.push_back(temp);
        return;
    }

    for(int i=0;i<s.length();i++){
        string part = s.substr(0,i+1);
        if(isPalindrome(part)){
            temp.push_back(part);

            solve(s.substr(i+1),ans,temp);

            temp.pop_back();
        }
    }
}
vector<vector<string>> palindromePartitioning(string s){
    vector<vector<string>> ans;
    vector<string> temp;
    solve(s,ans,temp);
    return ans;
}

int main(){
    string s = "aab";
    vector<vector<string>> res = palindromePartitioning(s);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}