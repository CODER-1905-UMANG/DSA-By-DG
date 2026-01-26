//remove k digits -> leetcode #402

#include<iostream>
#include<vector>
#include<string>
using namespace std;

string removeKDigits(string &num,int k){
    int n = num.length();
    string st = "";
    for(char c:num){
        while(!st.empty() && c<st.back() && k>0){
            st.pop_back();
            k--;
        }
        st.push_back(c);
    }

    //removing k characters if k>0
    while(k>0){
        st.pop_back();
        k--;
    }

    //removing trailing zeroes
    int i=0;
    while(i<st.size() && st[i]=='0'){
        i++;
    }

    return st.empty() ? "0" : st.substr(i);
}

int main(){
    string num = "10200";
    cout<<removeKDigits(num,1);

    return 0;
}