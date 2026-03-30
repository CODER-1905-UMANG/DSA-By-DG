//permutations II

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;


//method 1
void solve1(vector<string>& res,vector<int>& freq,string& temp,string& s){

    if(temp.length()==s.length()){
        res.push_back(temp);
        return;
    }

    for(int i=0;i<26;i++){
        if(freq[i]>0){
            char ch = i+'a';
            temp.push_back(ch);
            freq[i]--;

            solve1(res,freq,temp,s);

            freq[i]++;
            temp.pop_back();
        }
    }
}
vector<string> method1(string s){
    vector<string> res;
    vector<int> freq(26,0);
    string temp = "";

    for(char &ch:s){
        freq[ch-'a']++;
    }

    solve1(res,freq,temp,s);
    return res;


}


//method 2
void solve2(string& s,vector<string>& ans,int idx){

    //base case
    if(idx==s.length()){
        ans.push_back(s);
        return;
    }

    unordered_set<char> st;
    for(int i=idx;i<s.length();i++){

        if(st.count(s[i])) continue;

        st.insert(s[i]); //do
        swap(s[i],s[idx]); //do

        solve2(s,ans,idx+1); //explore
        
        swap(s[i],s[idx]); //undo
        
    }
}
vector<string> method2(string s){
    vector<string> ans;

    solve2(s,ans,0);
    return ans;
}


//method 3
void solve3(string& s,vector<string>& ans,int idx){
    if(idx == s.length()){
        ans.push_back(s);
        return;
    }

    for(int i=idx;i<s.length();i++){

        if(i!=idx && s[i]==s[idx]) continue;

        swap(s[i],s[idx]);
        solve3(s,ans,idx+1);
        swap(s[i],s[idx]);
    }
}
vector<string> method3(string s){
    vector<string> ans;
    solve3(s,ans,0);
    return ans;
}
int main(){
    string s = "aac";
    vector<string> res = method3(s);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
    cout<<endl;
    return 0;
}