//Maximum Number of Achievable Transfer Requests #leetcode 1601

//Ques ???
//bhai ques bol rha hain ki humpe n building hain usme se employee ek se dusre building ja skte hein srt yain hain ki net transfer 
//hr company ka 0 rhna chaiye toh maximum requests btane hain ki kitne transfer req accept kr skte hain such that net tarnsfer hr company ka 0 rhe !!

//solution
//backtracking ka khandani approach !!
//hr request ko ek baar lenge ur ek baar nhe lenge ur max result of cnt of req calculate krenge !!

#include<iostream>
#include<vector>
using namespace std;

void solve(vector<vector<int>>& requests,vector<int>& resultant,int& maxCnt,int cnt,int idx){
    
    //base case
    if(idx>=requests.size()){
        bool allZero = true;
        for(int &x:resultant){
            if(x!=0){
                allZero = false;
                break;
            }
        }

        //updating cnt
        if(allZero){
            maxCnt = max(maxCnt,cnt);
        }

        return;
    }

    int from = requests[idx][0];
    int to = requests[idx][1];

    //take it then expore further !!
    resultant[from]--;
    resultant[to]++;

    solve(requests,resultant,maxCnt,cnt+1,idx+1);

    //revert back the changes made
    resultant[from]++;
    resultant[to]--;

    solve(requests,resultant,maxCnt,cnt,idx+1);
}
int maxRequests(vector<vector<int>>& requests,int n){
    vector<int> resultant(n,0);
    int maxCnt = 0 , cnt = 0;
    solve(requests,resultant,maxCnt,cnt,0);
    return maxCnt;
}

int main(){
    vector<vector<int>> requests = {{0,1},{1,0},{0,1},{1,2},{2,0},{3,4}};
    int n = 5; //no of buildings !!

    cout<<maxRequests(requests,n)<<endl;
    return 0;
}