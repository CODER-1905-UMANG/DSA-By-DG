//permutations of string !!

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

void solve1(string s,vector<string>& ans,string &temp,unordered_set<char>& st){
    if(temp.size()==s.size()){
        ans.push_back(temp);
        return;
    }

    for(int i=0;i<s.length();i++){
        if(st.find(s[i])!=st.end()){
            continue;
        }

        //do
        temp.push_back(s[i]);
        st.insert(s[i]);

        //explore
        solve1(s,ans,temp,st);

        //undo
        temp.pop_back();
        st.erase(s[i]);
    }
}
vector<string> method1(string s){
    vector<string> ans;
    string temp = "";
    unordered_set<char> st;
    solve1(s,ans,temp,st);
    return ans;
}

void solve2(string& s,vector<string>& res,int idx){
    if(idx==s.length()){
        res.push_back(s);
        return;
    }

    for(int i=idx;i<s.length();i++){

        //do
        swap(s[i],s[idx]);

        //explore
        solve2(s,res,idx+1);

        //undo
        swap(s[i],s[idx]);
    }
}
vector<string> method2(string &s){
    vector<string> res;
    solve2(s,res,0);
    return res;
}



//if we have duplicates in string !! ??
void solve3(string &s,vector<string>& ans,int idx){
    if(idx==s.length()){
        ans.push_back(s);
        return;
    }

    unordered_set<char> used;
    for(int i=idx;i<s.length();i++){
        if(used.count(s[i])) continue;

        used.insert(s[i]);

        //do
        swap(s[i],s[idx]);

        //explore
        solve3(s,ans,idx+1);

        //undo
        swap(s[i],s[idx]);
    }
}
vector<string> method3(string &s){
    vector<string> ans;
    solve3(s,ans,0);
    return ans;
}


int main(){
    string s = "aab";
    vector<string> ans = method3(s);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }

    return 0;
}