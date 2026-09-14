//scramble string -> leetcode 87

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

bool solve(string s1,string s2,unordered_map<string,bool>& mpp){
    int n = s1.length();

    if(s1==s2){
        return true;
    }

    if(n==1){
        return s1[0]==s2[0];
    }

    string a = s1 + " " + s2;
    if(mpp.find(a)!=mpp.end()){
        return mpp[a];
    }

    for(int k=1;k<=n-1;k++){

        bool swap = solve(s1.substr(0,k),s2.substr(n-k),mpp) && solve(s1.substr(k),s2.substr(0,n-k),mpp);

        bool noswap = solve(s1.substr(0,k),s2.substr(0,k),mpp) && solve(s1.substr(k),s2.substr(k),mpp);

        if(swap || noswap){
            return mpp[a] = true;
        }
    }

    return mpp[a] = false;
}
bool scramble(string& s1,string& s2){
    
    if(s1.length()!=s2.length()){
        return false;
    }

    unordered_map<string,bool> mpp;

    return solve(s1,s2,mpp);
}

int main(){
    string s1 = "great";
    string s2 = "rgeat";

    cout<<scramble(s1,s2)<<endl;
    return 0;
}