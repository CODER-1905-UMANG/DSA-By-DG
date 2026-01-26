//leetcode -> 451. Sort Characters By Frequency

#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<queue>
using namespace std;

//method 1   freq-sort idea
typedef pair<char,int> P;
string method1(string s){
    vector<P> vec(123);
    for(char ch:s){
        int freq = vec[ch].second;
        vec[ch] = {ch,freq+1};
    }

    //sort kro
    auto lambda = [&](P &p1,P &p2){
        return p1.second>p2.second;
    };

    sort(begin(vec),end(vec),lambda);

    string result = "";
    for(int i=0;i<123;i++){
        if(vec[i].second>0){
            char ch = vec[i].first;
            int freq = vec[i].second;

            string temp = string(freq,ch);
            result += temp;
        } 
    }

    return result;
}

//method 2 -> bucket sort
string method2(string s){
    int n = s.size();
    vector<string> bucket(n+1);

    unordered_map<char,int> freq;
    for(char ch:s){
        freq[ch]++;
    }

    for(auto &f:freq){
        int count = f.second;
        char ch = f.first;
        bucket[count].append(count,ch);
    }

    string res = "";
    for(int i=n;i>0;i--){
        res += bucket[i];
    }

    return res;
}

//method 3 -> priorityQueue
string method3(string s){
    unordered_map<char,int> mpp;
    for(char ch:s){
        mpp[ch]++;
    }

    priority_queue<pair<int,char>> pq;
    for(auto &m:mpp){
        pq.push({m.second,m.first});
    }

    string result = "";
    while(!pq.empty()){
        int count = pq.top().first;
        char ch = pq.top().second;
        pq.pop();
        result.append(count,ch);
    }

    return result;
}

int main(){
    string s = "tree";
    cout<<method1(s)<<endl;
    cout<<method2(s)<<endl;
    cout<<method3(s)<<endl;
    return 0;
}