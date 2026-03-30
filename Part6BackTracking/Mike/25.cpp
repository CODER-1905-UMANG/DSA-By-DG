//Longest Subsequence repeated K times !! #leetcode 2014

#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;

bool isSubsequence(string& s,string& curr,int k){
    int i = 0 , j = 0;
    int n = s.length() , l = curr.length();
    while(i<n && j<(l*k)){
        if(s[i]==curr[j%l]) j++;
        i++;
    }

    return j == l*k;
}

//chat-gpt approach !!
void solve1(string& curr,string& best,int maxLen,string& s,int k,vector<pair<char,int>>& chars){

    //pruning
    if(curr.length() > maxLen) return;

    //check validations
    if(curr.length()>best.length() || (curr.length()==best.length() && curr>best)){
        if(isSubsequence(s,curr,k)){
            best = curr;
        }
    }

    //extending futher backtracking
    for(int i=0;i<chars.size();i++){
        if(chars[i].second==0)continue;

        //do
        chars[i].second--;          
        curr.push_back(chars[i].first);

        //explore further
        solve1(curr,best,maxLen,s,k,chars);

        //undo
        curr.pop_back();
        chars[i].second++;
    }
}
string method1(string s,int k){

    //step 1 -> calculating freq of each character 
    unordered_map<char,int> freq;
    for(char ch:s){
        freq[ch]++;
    }

    //step 2 -> filtering + limit usuage
    vector<pair<char,int>> chars;
    for(auto &f:freq){
        char ch = f.first;
        int fq = f.second;
        if(fq>=k){
            chars.push_back({ch,fq/k});
        }
    }

    //step 3 : sort for lexographically largest
    sort(chars.rbegin(),chars.rend());

    string curr = "" , best = "";
    int maxLen = s.length()/k;
    solve1(curr,best,maxLen,s,k,chars);
    return best;
}


//mike method 1 
void solve2(string& curr,string& best,int maxLen,vector<bool>& canUse,vector<int>& reqFreq,string& s,int k){

    //pruning
    if(curr.size()>maxLen) return;

    //check validations
    if(curr.length()>best.length() || (curr.length()==best.length() && curr>best)){
        if(isSubsequence(s,curr,k)){
            best = curr;
        }
    }

    //extending further
    for(int i=0;i<26;i++){
        if(reqFreq[i]==0 && !canUse[i]) continue;

        char ch = i + 'a';
        curr.push_back(ch);
        reqFreq[i]--;

        solve2(curr,best,maxLen,canUse,reqFreq,s,k);

        curr.pop_back();
        reqFreq[i]++;
    }
}
string method2(string s,int k){
    vector<int> freq(26,0);
    for(char ch:s){
        freq[ch-'a']++;
    }

    vector<bool> canUse(26,false);
    vector<int> reqFreq(26,0);
    for(int i=0;i<26;i++){
        if(freq[i]>=k){
            canUse[i] = true;
            reqFreq[i] = freq[i]/k;
        }
    }

    int maxLen = s.size()/k;
    string curr = "" , best = "";
    solve2(curr,best,maxLen,canUse,reqFreq,s,k);
    return best;


}


bool solve3(string& res,string& curr,int maxLen,string& s,int k,vector<bool>& canUse,vector<int>& reqFreq){

    if(maxLen==curr.size()){
        if(isSubsequence(s,curr,k)){
            res = curr;
            return true;
        }
        return false;
    }

    for(int i=25;i>=0;i--){
        if(reqFreq[i]==0 || !canUse[i]) continue;

        char ch = i + 'a';
        curr.push_back(ch);
        reqFreq[i]--;

        if(solve3(res,curr,maxLen,s,k,canUse,reqFreq))return true;

        curr.pop_back();
        reqFreq[i]++;
    }

    return false;
}


string method3(string s,int k){
    vector<int> freq(26,0);
    for(char ch:s){
        freq[ch-'a']++;
    }

    vector<bool> canUse(26,false);
    vector<int> reqFreq(26,0);
    for(int i=0;i<26;i++){
        if(freq[i]>=k){
            canUse[i] = true;
            reqFreq[i] = freq[i]/k;
        }
    }

    string res = "";
    int maxLen = s.size()/k;
    for(int len=maxLen;len>=1;len--){
        vector<int> tempreqFreq = reqFreq;
        string curr = "";
        if(solve3(res,curr,len,s,k,canUse,tempreqFreq)){
            return res;
        }
    }

    return res;
}


int main(){
    string s = "letsleetcode";
    int k = 2;
    cout<<method3(s,k)<<endl;
    return 0;
}