//word Break II ?? -> leetcode 140

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//t.c = O((2^n)*n)
void solve2(string s,unordered_set<string>& st,string& currSentence,int idx,vector<string>& ans){
    if(idx==s.length()){
        ans.push_back(currSentence);
        return;
    }

    string tempSentence = currSentence;
    string word = "";
    for(int i=idx;i<s.length();i++){
        word += s[i];

        if(st.count(word)){

            //do
            if(currSentence.empty()){
                currSentence += word;
            }else{
                currSentence = currSentence + ' ' + word; 
            }

            //explore
            solve2(s,st,currSentence,i+1,ans);

            //undo
            currSentence = tempSentence;
        }
    }
}
vector<string> method2(string s,vector<string>& wordDict){
    unordered_set<string> st(wordDict.begin(),wordDict.end());
    vector<string> ans;
    string currSentence = "";
    solve2(s,st,currSentence,0,ans);
    return ans;
}


//t.c = O((2^n)*n)
vector<string> solve(string s,unordered_set<string>& st){
    //base case
    if(s.empty()){
        return {""};
    }

    vector<string> ans;
    for(int l=1;l<=s.size();l++){
        string currword = s.substr(0,l);

        if(st.count(currword)){
            string remainWord = s.substr(l);
            vector<string> remainResult = solve(remainWord,st);
            for(string &st:remainResult){
                string toAdd = currword + (st.empty() ? "" : " ") + st;
                ans.push_back(toAdd);
            }
        }
    }
    return ans;
}
vector<string> method1(string s,vector<string>& wordDict){
    unordered_set<string> st(wordDict.begin(),wordDict.end());
    
    vector<string> ans = solve(s,st);
    return ans;
}

int main(){
    string s = "catsanddog";
    vector<string> wordDict = {"cat","cats","and","sand","dog"};
    vector<string> ans = method2(s,wordDict);
    for(string &st:ans){
        cout<<st<<endl;
    }
    return 0;
}