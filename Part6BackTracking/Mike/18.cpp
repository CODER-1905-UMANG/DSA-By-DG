//maximum score words formed by letters !! #leetcode 1255


#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

void solve(vector<string>& words,unordered_map<int,int>& mpp,vector<int>& scores,int idx,int currScore,int& maxScore){

    int n = words.size();

    //base case
    if(idx>=n){
        maxScore = max(maxScore,currScore);
        return;
    }

    //to_take
    int j = 0;
    int take_Score = 0;
    while(j < words[idx].length()){
        
        if(mpp[words[idx][j]-'a']==0) break;

        take_Score += scores[words[idx][j]-'a'];
        mpp[words[idx][j]-'a']--;

        j++;

    }

    if(j==words[idx].length()){
        //explore further
        solve(words,mpp,scores,idx+1,currScore+take_Score,maxScore);
    }

    //revert back changes
    for(int k=0;k<j;k++){
        mpp[words[idx][k]-'a']++;
    }

    //not_take
    solve(words,mpp,scores,idx+1,currScore,maxScore);
}
int maximumScore(vector<string>& words,vector<char>& letters,vector<int>& scores){
    
    int maxScore = 0;

    unordered_map<int,int> mpp;
    for(char &ch:letters){
        mpp[ch-'a']++;
    }

    solve(words,mpp,scores,0,0,maxScore);

    return maxScore;

}

int main(){
    vector<string> words = {"dog","cat","dad","good"};
    vector<char> letters = {'a','a','c','d','d','d','g','o','o'};
    vector<int> scores = {1,0,9,5,0,0,3,0,0,0,0,0,0,0,2,0,0,0,0,0,0,0,0,0,0,0};

    cout<<maximumScore(words,letters,scores)<<endl;

    return 0;
}