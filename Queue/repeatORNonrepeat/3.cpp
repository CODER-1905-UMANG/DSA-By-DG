// first repeating character !!

//Part a
// find the character in string that repeats 
// i.e whose repeating character appears first !!

//Part b
//“Return the INDEX of first occurence of repeating character?”

//part c
// (SECOND Occurrence Appears FIRST) 
// Problem
// Return index whose second occurrence comes first.

#include<iostream>
#include<vector>
#include<unordered_set>
#include<climits>

using namespace std;

//part a solution
char firstRepeat(string s){
    unordered_set<char> seen;
    for(char ch:s){
        if(seen.count(ch)){
            return ch;
        }
        seen.insert(ch);
    }
    return '#';
}

//part b solution
int firstRepeating(string s){
    int freq[256];
    for(int i=0;i<256;i++){
        freq[i] = -1;
    }

    int repeat_indx = INT_MAX;
    for(int i=0;i<s.length();i++){
        if(freq[s[i]]==-1){
            freq[s[i]] = i;
        }else{
            repeat_indx = min(repeat_indx,freq[s[i]]);
        }
    }
    return repeat_indx == INT_MAX ? -1 : repeat_indx;
}

//part c
int partc(string s){
    int first[256];
    for(int i=0;i<256;i++){
        first[i] = -1;
    }
    int ans = INT_MAX;
    for(int i=0;i<s.length();i++){
        if(first[s[i]]==-1){
            first[s[i]] = i;
        }else{
            ans = min(ans,i);
        }
    }
    return ans;
}

int main(){
    string s = "abba";
    cout<<firstRepeat(s)<<endl;
    cout<<firstRepeating(s)<<endl;
    cout<<partc(s)<<endl;
    return 0;
}