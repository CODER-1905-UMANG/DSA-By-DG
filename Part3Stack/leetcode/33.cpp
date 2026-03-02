//remove all adjacent duplicates from a string !! -> leetcode 1047

#include<iostream>
#include<vector>
using namespace std;

string removeDuplicates(string s){
    string st = "";
    for(char &ch:s){
        if(!st.empty() && st.back()==ch){
            st.pop_back();
        }else{
            st.push_back(ch);
        }
    }

    return st;
}

int main(){
    string s = "abbaca";
    cout<<removeDuplicates(s)<<endl;
    return 0;
}