//letter Tile Posibilities #leetcode 1079

#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>
using namespace std;

void solve1(string& tiles,unordered_set<string>& res,string& temp,vector<bool>& used){
    res.insert(temp);

    for(int i=0;i<tiles.size();i++){
        if(used[i]) continue;

        used[i] = true;
        temp.push_back(tiles[i]);
        solve1(tiles,res,temp,used);
        temp.pop_back();
        used[i] = false;
    }

}
int method1(string tiles){
    int n = tiles.size();
    unordered_set<string> res;
    string temp = "";
    vector<bool> used(n,false);
    solve1(tiles,res,temp,used);
    return res.size()-1;
}


//backtracking + freq method -> slightly optimized than above method as it make space complexity constant
int solve2(vector<int>& freq){

    int cnt = 0;
    for(int i=0;i<26;i++){
        if(freq[i]==0)continue;

        freq[i]--; //do
        cnt += (1 + solve2(freq)); //explore
        freq[i]++; //undo
    } 

    return cnt;
}
int method2(string& s){

    vector<int> freq(26,0);
    for(char& ch:s){
        freq[ch-'A']++;
    }

    return solve2(freq);

}

int main(){
    string s = "AAABBC";
    cout<<method1(s)<<endl;
    return 0;
}