//leetcode 3 -> longest substring without repeating character !!

#include<iostream>
#include<vector>
#include<unordered_set>

using namespace std;

//method 1 -> using sliding window + hash set
int method1(string &s){
    int n = s.length();

    int left = 0 , right = 0;
    unordered_set<char> seen;

    int maxLen = 0;

    while(right<n){

        while(seen.count(s[right])){
            seen.erase(s[left]);
            left++;
        }

        seen.insert(s[right]);
        maxLen = max(maxLen,(right-left+1));
        right++;
    }

    return maxLen;
}

//method 2 
int method2(string &s){
    int n = s.length();

    int left = 0 , right = 0;
    int maxLen = 0;

    vector<int> lastIdx(256,-1);

    while(right<n){
        if(lastIdx[s[right]] >= left){
            left = lastIdx[s[right]] + 1;
        }

        maxLen = max(maxLen,right-left+1);
        lastIdx[s[right]] = right;
        right++;
    }
    return maxLen;
}

int main(){
    string s = "abcabcbb";
    cout<<method1(s)<<endl;
    cout<<method2(s)<<endl;
}