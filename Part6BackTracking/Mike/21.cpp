//split a string into maximum number of unique substrings !! #leetcode 1593

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//method 1 without pruning
void solve1(string& s,int currCount,int& maxCount,int idx,unordered_set<string>& st){
    int n = s.length();

    if(idx>=n){
        maxCount = max(maxCount,currCount);
        return;
    }

    for(int i=idx;i<n;i++){
        string sub = s.substr(idx,i-idx+1);
        if(st.count(sub)){
            continue;
        }

        st.insert(sub);
        solve1(s,currCount+1,maxCount,i+1,st);
        st.erase(sub);
    }


}

int method1(string s){
    int maxCount = 0;
    unordered_set<string> st;
    solve1(s,0,maxCount,0,st);
    return maxCount;
}


//method2 with pruning
void solve2(string& s,int& maxCount,int currCount,int idx,unordered_set<string>& st){
    int n = s.size();

    //pruning
    if((currCount + (n-idx))<=maxCount){ 
        return;
    }

    //base case
    if(idx>=n){
        maxCount = max(maxCount,currCount);
        return;
    }

    for(int i=idx;i<n;i++){
        string str = s.substr(idx,i-idx+1);
        if(st.count(str)){
            continue;
        }

        st.insert(str);
        solve2(s,maxCount,currCount+1,i+1,st);
        st.erase(str);
    }
}
int method2(string s){
    int maxCount = 0;
    unordered_set<string> st;
    solve2(s,maxCount,0,0,st);
    return maxCount;
}

int main(){
    string s = "ababccc";
    cout<<method2(s)<<endl;
    
    return 0;
}