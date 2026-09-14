//leetcode 131 -> Palindrome Partitioning

#include<iostream>
#include<vector>
using namespace std;

//method 1-> recursion + backtracking
bool isPalindrome(string s){
    int i = 0;
    int j = s.length()-1;

    while(i<j){
        if(s[i]!=s[j]) return false;

        i++;
        j--;
    }

    return true;
}
void getAllParts(string s,vector<vector<string>>& ans,vector<string>& parts){
    if(s.length()==0){
        ans.push_back(parts);
        return;
    }

    for(int i=0;i<s.length();i++){
        string sub = s.substr(0,i+1);

        if(isPalindrome(sub)){
            parts.push_back(sub); //do
            getAllParts(s.substr(i+1),ans,parts); //explore
            parts.pop_back(); //undo
        }
    }
}
vector<vector<string>> method1(string s){
    vector<vector<string>> ans;
    vector<string> partitions;

    getAllParts(s,ans,partitions);

    return ans;
}


//RECUSRION + MEMOIZED VERSION  -> method 2
bool checkPalindrome(string s,int start,int end,vector<vector<int>>& dp){
    int i = start , j = end;

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    while(i<j){
        if(s[i]!=s[j]) return dp[i][j] = false;

        i++ , j--;
    }

    return dp[i][j] = true;
}
void solve1(string s,int start,vector<vector<string>>& ans,vector<string>& temp,vector<vector<int>>& dp){
    if(start == s.length()){
        ans.push_back(temp);
        return;
    }

    for(int end=start;end<s.length();end++){
        if(checkPalindrome(s,start,end,dp)){
            temp.push_back(s.substr(start,end-start+1));
            solve1(s,end+1,ans,temp,dp);
            temp.pop_back();
        }
    }

}
vector<vector<string>> method2(string s){
    vector<vector<string>> ans;
    vector<string> temp;

    int n = s.length();

    //create dp
    vector<vector<int>> dp(n,vector<int> (n,-1));

    solve1(s,0,ans,temp,dp);
    return ans;
}


//method 3 -> Bottom up approach
void solve2(string s,int i,vector<vector<string>>& ans,vector<string>& parts,vector<vector<bool>>& dp){
    if(i==s.length()){
        ans.push_back(parts);
        return;
    }

    for(int j=i;j<s.length();j++){
        if(dp[i][j]){
            parts.push_back(s.substr(i,j-i+1));
            solve2(s,j+1,ans,parts,dp);
            parts.pop_back();
        }
    }
}
vector<vector<string>> method3(string s){
    int n = s.length();

    vector<vector<bool>> dp(n,vector<bool> (n,false));

    //for length = 1
    for(int i=0;i<n;i++){
        dp[i][i] = true;
    }

    //for length > 2
    for(int L=2;L<=n;L++){
        for(int i=0;i+L-1<n;i++){
            int j = i + L - 1;

            if(s[i]==s[j]){
                if(L==2){
                    dp[i][j] = true;
                }else{
                    dp[i][j] = dp[i+1][j-1];
                }
            }
        }
    }

    vector<vector<string>> ans;
    vector<string> parts;

    solve2(s,0,ans,parts,dp);

    return ans;
}


int main(){
    string s;
    cout<<"Enter the string -> ";
    cin>>s;

    vector<vector<string>> ans = method1(s);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<endl;
    vector<vector<string>> ans2 = method2(s);
    for(int i=0;i<ans2.size();i++){
        for(int j=0;j<ans2[i].size();j++){
            cout<<ans2[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<endl;
    vector<vector<string>> ans3 = method3(s);
    for(int i=0;i<ans3.size();i++){
        for(int j=0;j<ans3[i].size();j++){
            cout<<ans3[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}