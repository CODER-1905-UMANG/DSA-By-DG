// Given a string s consisting of lowercase characters, the task is to find 
// the count of all substrings that start and end with the same character  -> leetcode 2083 !!

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int count(string s){
    unordered_map<int,int> mpp;
    for(char ch:s){
        mpp[ch-'a']++;
    }

    int cnt = 0;
    for(auto &p:mpp){
        int freq = p.second;
        int x  = freq*(freq+1)/2;

        cnt += x;
    }

    return cnt;
}

int main(){
    string s = "abcab";
    cout<<count(s)<<endl;
    return 0;
}