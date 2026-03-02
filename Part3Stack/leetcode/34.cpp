//remove adjacent duplicates of size k !! -> leetcode 1209

#include<iostream>
#include<vector>
using namespace std;

string removeDuplicates(string s,int k){
    vector<pair<char,int>> st;

    for(char &ch:s){
        if(!st.empty() && st.back().first==ch){
            st.back().second++;
            if(st.back().second==k){
                st.pop_back();
            }
        }else{
            st.push_back({ch,1});
        }
    }

    string ans = "";
    for(auto &p:st){
        ans.append(p.second,p.first);
    }

    return ans;
}

int main(){
    string s = "deeedbbcccbdaa";
    int k = 3;
    cout<<removeDuplicates(s,k)<<endl;
    return 0;
}