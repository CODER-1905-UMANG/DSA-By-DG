//palindrome partitioning !!

#include<iostream>
#include<vector>
using namespace std;

bool isPalindrome(string& s,int start,int end){
    
    int i = start;
    int j = end;
    while(i<j){
        if(s[i]!=s[j]) return false;
        i++ , j--;
    }

    return true;
}
void solve(string& s,vector<vector<string>>& ans,vector<string>& temp,int idx){

    //base case
    if(idx==s.length()){
        ans.push_back(temp);
        return;
    }

    for(int i=idx;i<s.length();i++){
        
        if(isPalindrome(s,idx,i)){
            temp.push_back(s.substr(idx,i-idx+1));
            solve(s,ans,temp,i+1);
            temp.pop_back();
        }
    }
}
vector<vector<string>> palinPartitioning(string s){
    vector<vector<string>> ans;
    vector<string> temp;
    solve(s,ans,temp,0);
    return ans;
}

int main(){
    string s = "aab";
    vector<vector<string>> ans = palinPartitioning(s);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}