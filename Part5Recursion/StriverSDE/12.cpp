//word break

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;



bool solve(string s,unordered_set<string>& dictionary){
    if(s.size()==0){
        return true;
    }

    for(int i=0;i<s.length();i++){
        string part = s.substr(0,i+1);
        if(dictionary.find(part)!=dictionary.end()){
           if(solve(s.substr(i+1),dictionary)){
                return true;
           }
        }
    }
    return false;
}

bool method1(string s,vector<string>& dictionary){
    unordered_set<string> st;
    for(string &s:dictionary){
        st.insert(s);
    }

    return solve(s,st);
}


//optimised dp method 
bool solve2(string s,unordered_set<string>& dictionary,int idx,vector<int>& dp){
    if(idx==s.size()){
        return true;
    }

    if(dp[idx]!=-1){
        return dp[idx];
    }

    for(int i=idx;i<s.length();i++){
        string sub = s.substr(idx,i-idx+1);
        if(dictionary.find(sub)!=dictionary.end() && solve2(s,dictionary,i+1,dp)){
            return dp[idx]=1;
        }
    }

    return dp[idx]=0;
}

bool method2(string s,vector<string>& dictionary){
    unordered_set<string> st;
    vector<int> dp(s.size(),-1);
    for(string &s:dictionary){
        st.insert(s);
    }

    return solve2(s,st,0,dp);
}

int main(){

    vector<string> dictionary  = {"take","forward","you","u"};
    string s = "takeuforward";
    cout<<method2(s,dictionary)<<endl;

    return 0;
}