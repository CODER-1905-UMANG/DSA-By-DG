//palindromic partitioning !! -> leetcode 131

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isPalindrome(string s){
    string rev = s;
    reverse(rev.begin(),rev.end());
    return rev==s;
}
void solve(string s,vector<vector<string>>& ans,vector<string>& partitions){
    //base case
    if(s.size()==0){
        ans.push_back(partitions);
        return;
    }

    for(int i=0;i<s.length();i++){
        string part = s.substr(0,i+1);
        if(isPalindrome(part)){
            partitions.push_back(part); //do
            solve(s.substr(i+1),ans,partitions); //explore
            partitions.pop_back(); //undo
        }
    }
}
vector<vector<string>> palindromePartitions(string s){
    vector<vector<string>> ans;
    vector<string> partitions;
    solve(s,ans,partitions);
    return ans;
}

int main(){
    string s = "aab";
    vector<vector<string>> res = palindromePartitions(s);
    for(int i=0;i<res.size();i++){
        for(int j=0;j<res[i].size();j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}