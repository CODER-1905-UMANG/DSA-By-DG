//leetcode => 3
#include<iostream>
#include<vector>
#include<unordered_set>
#include<unordered_map>
#include<climits>
using namespace std;
int BruteForce(string s){
    int n = s.length();
    int maxLen = 0;
    for(int i=0;i<n;i++){
        vector<bool> visited(256,false);
        for(int j=i;j<n;j++){
            if(visited[s[j]]){
                break;
            }
            visited[s[j]] = true;
            maxLen = max(maxLen,j-i+1);
        }
    }
    return maxLen;
}

int hashmap(string s){
    int n = s.length();
    unordered_map<char,int> mpp;
    int i = 0 , j = 0;
    int maxLen = 0;
    while(j<n){
        mpp[s[j]]++;
        while(mpp[s[j]]>1 && i<j){
            mpp[s[i]]--;
            i++;
        }
        maxLen = max(maxLen,j-i+1);
        j++;
    }
    return maxLen;
}

int hashSet(string s){
    int n = s.length();
    unordered_set<char> st;
    int left = 0 , right = 0;
    int maxLen = 0;
    while(right<n){
        if(st.find(s[right])==st.end()){
            st.insert(s[right]);
            maxLen = max(maxLen,right-left+1);
            right++;
        }else{
            st.erase(s[left]);
            left++;
        }
    }
    return maxLen;
}
int main(){
    string x ="abcabcbb";
    cout<<BruteForce(x)<<endl;
    cout<<hashmap(x)<<endl;
    cout<<hashSet(x)<<endl;
    return 0;
}