//leetcode -> 340 Longest Substring with At Most K Distinct Characters

#include<iostream>
#include<unordered_map>

using namespace std;

int len(string &s,int k){
    int n = s.length();
    unordered_map<char,int> seen;

    if(k==0 || n==0) return 0;

    int left = 0 , right = 0;
    int maxLen = 0;
    while(right<n){

        seen[s[right]]++;

        while(seen.size()>k){
            seen[s[left]]--;
            if(seen[s[left]] == 0){
                seen.erase(s[left]);
            }
            left++;
        }

        if(seen.size()==k) maxLen = max(maxLen,right-left+1);
        
        right++;
    }
    if(maxLen<k) return -1;
    return maxLen;
}

int main(){
    string s = "aaaa";
    cout<<len(s,2)<<endl;
    return 0;
}