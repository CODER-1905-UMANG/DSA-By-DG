//non - repeating letter

//find 1st non repeating letter in a stream of characters

#include<iostream>
#include<vector>
#include<queue>
#include<unordered_map>
using namespace std;

//method 1
char nonRepeat(string s){
    unordered_map<char,int> mpp;
    for(char ch:s){
        mpp[ch]++;
    }

    for(char ch:s){
        if(mpp[ch]==1){
            return ch;
        }
    }

    return '#';

}

//method 2
void nonRepeating(string s){
    queue<char> q;
    vector<int> freq(26,0);
    for(int i=0;i<s.length();i++){
        char ch = s[i];
        q.push(ch);
        freq[ch-'a']++;
        while(!q.empty() && freq[q.front()-'a']>1){
            q.pop();
        }

        if(q.empty()){
            cout<<"-1"<<" ";
        }else{
            cout<<q.front()<<" ";
        }

    }
}

int main(){
    string s = "aabccxb";
    nonRepeating(s);
    cout<<endl;
    cout<<nonRepeat(s);
    return 0;
}